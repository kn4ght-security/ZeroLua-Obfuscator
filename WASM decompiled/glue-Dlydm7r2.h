#ifndef GLUE_H_GENERATED_
#define GLUE_H_GENERATED_

#include "wasm-rt.h"

#include <stdint.h>

#ifndef WASM_RT_CORE_TYPES_DEFINED
#define WASM_RT_CORE_TYPES_DEFINED
typedef uint8_t u8;
typedef int8_t s8;
typedef uint16_t u16;
typedef int16_t s16;
typedef uint32_t u32;
typedef int32_t s32;
typedef uint64_t u64;
typedef int64_t s64;
typedef float f32;
typedef double f64;
#endif

#ifdef __cplusplus
extern "C" {
#endif

struct wg_env;
struct wg_wasi__snapshot__preview1;

typedef struct wg_glue {
  struct wg_env* wg_env_instance;
  struct wg_wasi__snapshot__preview1* wg_wasi__snapshot__preview1_instance;
  u32 wg_g0;
  u32 wg_g1;
  u32 wg_g2;
  u32 wg_g3;
  wasm_rt_memory_t wg_memory;
  wasm_rt_funcref_table_t wg_0x5F_indirect_function_table;
} wg_glue;

void glue_instantiate(wg_glue*, struct wg_env*, struct wg_wasi__snapshot__preview1*);
void glue_free(wg_glue*);
wasm_rt_func_type_t glue_get_func_type(uint32_t param_count, uint32_t result_count, ...);

/* import: 'env' '__syscall_dup3' */
u32 wg_env_0x5F_syscall_dup3(struct wg_env*, u32, u32, u32);
void wasm_tailcall_wg_env_0x5F_syscall_dup3(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' '__syscall_fcntl64' */
u32 wg_env_0x5F_syscall_fcntl64(struct wg_env*, u32, u32, u32);
void wasm_tailcall_wg_env_0x5F_syscall_fcntl64(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' '__syscall_ioctl' */
u32 wg_env_0x5F_syscall_ioctl(struct wg_env*, u32, u32, u32);
void wasm_tailcall_wg_env_0x5F_syscall_ioctl(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' '__syscall_openat' */
u32 wg_env_0x5F_syscall_openat(struct wg_env*, u32, u32, u32, u32);
void wasm_tailcall_wg_env_0x5F_syscall_openat(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' '__syscall_readlinkat' */
u32 wg_env_0x5F_syscall_readlinkat(struct wg_env*, u32, u32, u32, u32);
void wasm_tailcall_wg_env_0x5F_syscall_readlinkat(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' '__syscall_renameat' */
u32 wg_env_0x5F_syscall_renameat(struct wg_env*, u32, u32, u32, u32);
void wasm_tailcall_wg_env_0x5F_syscall_renameat(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' '__syscall_rmdir' */
u32 wg_env_0x5F_syscall_rmdir(struct wg_env*, u32);
void wasm_tailcall_wg_env_0x5F_syscall_rmdir(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' '__syscall_unlinkat' */
u32 wg_env_0x5F_syscall_unlinkat(struct wg_env*, u32, u32, u32);
void wasm_tailcall_wg_env_0x5F_syscall_unlinkat(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' '_emscripten_get_now_is_monotonic' */
u32 wg_env_0x5Femscripten_get_now_is_monotonic(struct wg_env*);
void wasm_tailcall_wg_env_0x5Femscripten_get_now_is_monotonic(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' '_emscripten_throw_longjmp' */
void wg_env_0x5Femscripten_throw_longjmp(struct wg_env*);
void wasm_tailcall_wg_env_0x5Femscripten_throw_longjmp(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' '_gmtime_js' */
void wg_env_0x5Fgmtime_js(struct wg_env*, u64, u32);
void wasm_tailcall_wg_env_0x5Fgmtime_js(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' '_localtime_js' */
void wg_env_0x5Flocaltime_js(struct wg_env*, u64, u32);
void wasm_tailcall_wg_env_0x5Flocaltime_js(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' '_mktime_js' */
u64 wg_env_0x5Fmktime_js(struct wg_env*, u32);
void wasm_tailcall_wg_env_0x5Fmktime_js(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' '_tzset_js' */
void wg_env_0x5Ftzset_js(struct wg_env*, u32, u32, u32);
void wasm_tailcall_wg_env_0x5Ftzset_js(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' 'abort' */
void wg_env_abort(struct wg_env*);
void wasm_tailcall_wg_env_abort(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' 'emscripten_date_now' */
f64 wg_env_emscripten_date_now(struct wg_env*);
void wasm_tailcall_wg_env_emscripten_date_now(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' 'emscripten_resize_heap' */
u32 wg_env_emscripten_resize_heap(struct wg_env*, u32);
void wasm_tailcall_wg_env_emscripten_resize_heap(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' 'exit' */
void wg_env_exit(struct wg_env*, u32);
void wasm_tailcall_wg_env_exit(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' 'invoke_vii' */
void wg_env_invoke_vii(struct wg_env*, u32, u32, u32);
void wasm_tailcall_wg_env_invoke_vii(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' 'strftime' */
u32 wg_env_strftime(struct wg_env*, u32, u32, u32, u32);
void wasm_tailcall_wg_env_strftime(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'env' 'system' */
u32 wg_env_system(struct wg_env*, u32);
void wasm_tailcall_wg_env_system(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'wasi_snapshot_preview1' 'environ_get' */
u32 wg_wasi__snapshot__preview1_environ_get(struct wg_wasi__snapshot__preview1*, u32, u32);
void wasm_tailcall_wg_wasi__snapshot__preview1_environ_get(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'wasi_snapshot_preview1' 'environ_sizes_get' */
u32 wg_wasi__snapshot__preview1_environ_sizes_get(struct wg_wasi__snapshot__preview1*, u32, u32);
void wasm_tailcall_wg_wasi__snapshot__preview1_environ_sizes_get(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'wasi_snapshot_preview1' 'fd_close' */
u32 wg_wasi__snapshot__preview1_fd_close(struct wg_wasi__snapshot__preview1*, u32);
void wasm_tailcall_wg_wasi__snapshot__preview1_fd_close(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'wasi_snapshot_preview1' 'fd_read' */
u32 wg_wasi__snapshot__preview1_fd_read(struct wg_wasi__snapshot__preview1*, u32, u32, u32, u32);
void wasm_tailcall_wg_wasi__snapshot__preview1_fd_read(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'wasi_snapshot_preview1' 'fd_seek' */
u32 wg_wasi__snapshot__preview1_fd_seek(struct wg_wasi__snapshot__preview1*, u32, u64, u32, u32);
void wasm_tailcall_wg_wasi__snapshot__preview1_fd_seek(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* import: 'wasi_snapshot_preview1' 'fd_write' */
u32 wg_wasi__snapshot__preview1_fd_write(struct wg_wasi__snapshot__preview1*, u32, u32, u32, u32);
void wasm_tailcall_wg_wasi__snapshot__preview1_fd_write(void **instance_ptr, void *tail_call_stack, wasm_rt_tailcallee_t *next);

/* export: 'memory' */
wasm_rt_memory_t* wg_glue_memory(wg_glue* instance);

/* export: '__wasm_call_ctors' */
void wg_glue_0x5F_wasm_call_ctors(wg_glue*);

/* export: 'lua_checkstack' */
u32 wg_glue_lua_checkstack(wg_glue*, u32, u32);

/* export: 'lua_xmove' */
void wg_glue_lua_xmove(wg_glue*, u32, u32, u32);

/* export: 'lua_atpanic' */
u32 wg_glue_lua_atpanic(wg_glue*, u32, u32);

/* export: 'lua_version' */
f64 wg_glue_lua_version(wg_glue*, u32);

/* export: 'lua_absindex' */
u32 wg_glue_lua_absindex(wg_glue*, u32, u32);

/* export: 'lua_gettop' */
u32 wg_glue_lua_gettop(wg_glue*, u32);

/* export: 'lua_settop' */
void wg_glue_lua_settop(wg_glue*, u32, u32);

/* export: 'lua_closeslot' */
void wg_glue_lua_closeslot(wg_glue*, u32, u32);

/* export: 'lua_rotate' */
void wg_glue_lua_rotate(wg_glue*, u32, u32, u32);

/* export: 'lua_copy' */
void wg_glue_lua_copy(wg_glue*, u32, u32, u32);

/* export: 'lua_pushvalue' */
void wg_glue_lua_pushvalue(wg_glue*, u32, u32);

/* export: 'lua_type' */
u32 wg_glue_lua_type(wg_glue*, u32, u32);

/* export: 'lua_typename' */
u32 wg_glue_lua_typename(wg_glue*, u32, u32);

/* export: 'lua_iscfunction' */
u32 wg_glue_lua_iscfunction(wg_glue*, u32, u32);

/* export: 'lua_isinteger' */
u32 wg_glue_lua_isinteger(wg_glue*, u32, u32);

/* export: 'lua_isnumber' */
u32 wg_glue_lua_isnumber(wg_glue*, u32, u32);

/* export: 'lua_isstring' */
u32 wg_glue_lua_isstring(wg_glue*, u32, u32);

/* export: 'lua_isuserdata' */
u32 wg_glue_lua_isuserdata(wg_glue*, u32, u32);

/* export: 'lua_rawequal' */
u32 wg_glue_lua_rawequal(wg_glue*, u32, u32, u32);

/* export: 'lua_arith' */
void wg_glue_lua_arith(wg_glue*, u32, u32);

/* export: 'lua_compare' */
u32 wg_glue_lua_compare(wg_glue*, u32, u32, u32, u32);

/* export: 'lua_stringtonumber' */
u32 wg_glue_lua_stringtonumber(wg_glue*, u32, u32);

/* export: 'lua_tonumberx' */
f64 wg_glue_lua_tonumberx(wg_glue*, u32, u32, u32);

/* export: 'lua_tointegerx' */
u64 wg_glue_lua_tointegerx(wg_glue*, u32, u32, u32);

/* export: 'lua_toboolean' */
u32 wg_glue_lua_toboolean(wg_glue*, u32, u32);

/* export: 'lua_tolstring' */
u32 wg_glue_lua_tolstring(wg_glue*, u32, u32, u32);

/* export: 'lua_rawlen' */
u64 wg_glue_lua_rawlen(wg_glue*, u32, u32);

/* export: 'lua_tocfunction' */
u32 wg_glue_lua_tocfunction(wg_glue*, u32, u32);

/* export: 'lua_touserdata' */
u32 wg_glue_lua_touserdata(wg_glue*, u32, u32);

/* export: 'lua_tothread' */
u32 wg_glue_lua_tothread(wg_glue*, u32, u32);

/* export: 'lua_topointer' */
u32 wg_glue_lua_topointer(wg_glue*, u32, u32);

/* export: 'lua_pushnil' */
void wg_glue_lua_pushnil(wg_glue*, u32);

/* export: 'lua_pushnumber' */
void wg_glue_lua_pushnumber(wg_glue*, u32, f64);

/* export: 'lua_pushinteger' */
void wg_glue_lua_pushinteger(wg_glue*, u32, u64);

/* export: 'lua_pushlstring' */
u32 wg_glue_lua_pushlstring(wg_glue*, u32, u32, u32);

/* export: 'lua_pushstring' */
u32 wg_glue_lua_pushstring(wg_glue*, u32, u32);

/* export: 'lua_pushcclosure' */
void wg_glue_lua_pushcclosure(wg_glue*, u32, u32, u32);

/* export: 'lua_pushboolean' */
void wg_glue_lua_pushboolean(wg_glue*, u32, u32);

/* export: 'lua_pushlightuserdata' */
void wg_glue_lua_pushlightuserdata(wg_glue*, u32, u32);

/* export: 'lua_pushthread' */
u32 wg_glue_lua_pushthread(wg_glue*, u32);

/* export: 'lua_getglobal' */
u32 wg_glue_lua_getglobal(wg_glue*, u32, u32);

/* export: 'lua_gettable' */
u32 wg_glue_lua_gettable(wg_glue*, u32, u32);

/* export: 'lua_getfield' */
u32 wg_glue_lua_getfield(wg_glue*, u32, u32, u32);

/* export: 'lua_geti' */
u32 wg_glue_lua_geti(wg_glue*, u32, u32, u64);

/* export: 'lua_rawget' */
u32 wg_glue_lua_rawget(wg_glue*, u32, u32);

/* export: 'lua_rawgeti' */
u32 wg_glue_lua_rawgeti(wg_glue*, u32, u32, u64);

/* export: 'lua_rawgetp' */
u32 wg_glue_lua_rawgetp(wg_glue*, u32, u32, u32);

/* export: 'lua_createtable' */
void wg_glue_lua_createtable(wg_glue*, u32, u32, u32);

/* export: 'lua_getmetatable' */
u32 wg_glue_lua_getmetatable(wg_glue*, u32, u32);

/* export: 'lua_getiuservalue' */
u32 wg_glue_lua_getiuservalue(wg_glue*, u32, u32, u32);

/* export: 'lua_setglobal' */
void wg_glue_lua_setglobal(wg_glue*, u32, u32);

/* export: 'lua_settable' */
void wg_glue_lua_settable(wg_glue*, u32, u32);

/* export: 'lua_setfield' */
void wg_glue_lua_setfield(wg_glue*, u32, u32, u32);

/* export: 'lua_seti' */
void wg_glue_lua_seti(wg_glue*, u32, u32, u64);

/* export: 'lua_rawset' */
void wg_glue_lua_rawset(wg_glue*, u32, u32);

/* export: 'lua_rawsetp' */
void wg_glue_lua_rawsetp(wg_glue*, u32, u32, u32);

/* export: 'lua_rawseti' */
void wg_glue_lua_rawseti(wg_glue*, u32, u32, u64);

/* export: 'lua_setmetatable' */
u32 wg_glue_lua_setmetatable(wg_glue*, u32, u32);

/* export: 'lua_setiuservalue' */
u32 wg_glue_lua_setiuservalue(wg_glue*, u32, u32, u32);

/* export: 'lua_callk' */
void wg_glue_lua_callk(wg_glue*, u32, u32, u32, u32, u32);

/* export: 'lua_pcallk' */
u32 wg_glue_lua_pcallk(wg_glue*, u32, u32, u32, u32, u32, u32);

/* export: 'lua_load' */
u32 wg_glue_lua_load(wg_glue*, u32, u32, u32, u32, u32);

/* export: 'lua_dump' */
u32 wg_glue_lua_dump(wg_glue*, u32, u32, u32, u32);

/* export: 'lua_status' */
u32 wg_glue_lua_status(wg_glue*, u32);

/* export: 'lua_error' */
u32 wg_glue_lua_error(wg_glue*, u32);

/* export: 'lua_next' */
u32 wg_glue_lua_next(wg_glue*, u32, u32);

/* export: 'lua_toclose' */
void wg_glue_lua_toclose(wg_glue*, u32, u32);

/* export: 'lua_concat' */
void wg_glue_lua_concat(wg_glue*, u32, u32);

/* export: 'lua_len' */
void wg_glue_lua_len(wg_glue*, u32, u32);

/* export: 'lua_getallocf' */
u32 wg_glue_lua_getallocf(wg_glue*, u32, u32);

/* export: 'lua_setallocf' */
void wg_glue_lua_setallocf(wg_glue*, u32, u32, u32);

/* export: 'lua_setwarnf' */
void wg_glue_lua_setwarnf(wg_glue*, u32, u32, u32);

/* export: 'lua_warning' */
void wg_glue_lua_warning(wg_glue*, u32, u32, u32);

/* export: 'lua_newuserdatauv' */
u32 wg_glue_lua_newuserdatauv(wg_glue*, u32, u32, u32);

/* export: 'lua_getupvalue' */
u32 wg_glue_lua_getupvalue(wg_glue*, u32, u32, u32);

/* export: 'lua_setupvalue' */
u32 wg_glue_lua_setupvalue(wg_glue*, u32, u32, u32);

/* export: 'lua_upvalueid' */
u32 wg_glue_lua_upvalueid(wg_glue*, u32, u32, u32);

/* export: 'lua_upvaluejoin' */
void wg_glue_lua_upvaluejoin(wg_glue*, u32, u32, u32, u32, u32);

/* export: '__indirect_function_table' */
wasm_rt_funcref_table_t* wg_glue_0x5F_indirect_function_table(wg_glue* instance);

/* export: 'luaL_traceback' */
void wg_glue_luaL_traceback(wg_glue*, u32, u32, u32, u32);

/* export: 'lua_getstack' */
u32 wg_glue_lua_getstack(wg_glue*, u32, u32, u32);

/* export: 'lua_getinfo' */
u32 wg_glue_lua_getinfo(wg_glue*, u32, u32, u32);

/* export: 'luaL_buffinit' */
void wg_glue_luaL_buffinit(wg_glue*, u32, u32);

/* export: 'luaL_addstring' */
void wg_glue_luaL_addstring(wg_glue*, u32, u32);

/* export: 'luaL_prepbuffsize' */
u32 wg_glue_luaL_prepbuffsize(wg_glue*, u32, u32);

/* export: 'luaL_addvalue' */
void wg_glue_luaL_addvalue(wg_glue*, u32);

/* export: 'luaL_pushresult' */
void wg_glue_luaL_pushresult(wg_glue*, u32);

/* export: 'luaL_argerror' */
u32 wg_glue_luaL_argerror(wg_glue*, u32, u32, u32);

/* export: 'luaL_typeerror' */
u32 wg_glue_luaL_typeerror(wg_glue*, u32, u32, u32);

/* export: 'luaL_getmetafield' */
u32 wg_glue_luaL_getmetafield(wg_glue*, u32, u32, u32);

/* export: 'luaL_where' */
void wg_glue_luaL_where(wg_glue*, u32, u32);

/* export: 'luaL_fileresult' */
u32 wg_glue_luaL_fileresult(wg_glue*, u32, u32, u32);

/* export: '__errno_location' */
u32 wg_glue_0x5F_errno_location(wg_glue*);

/* export: 'luaL_execresult' */
u32 wg_glue_luaL_execresult(wg_glue*, u32, u32);

/* export: 'luaL_newmetatable' */
u32 wg_glue_luaL_newmetatable(wg_glue*, u32, u32);

/* export: 'luaL_setmetatable' */
void wg_glue_luaL_setmetatable(wg_glue*, u32, u32);

/* export: 'luaL_testudata' */
u32 wg_glue_luaL_testudata(wg_glue*, u32, u32, u32);

/* export: 'luaL_checkudata' */
u32 wg_glue_luaL_checkudata(wg_glue*, u32, u32, u32);

/* export: 'luaL_optlstring' */
u32 wg_glue_luaL_optlstring(wg_glue*, u32, u32, u32, u32);

/* export: 'luaL_checklstring' */
u32 wg_glue_luaL_checklstring(wg_glue*, u32, u32, u32);

/* export: 'luaL_checkstack' */
void wg_glue_luaL_checkstack(wg_glue*, u32, u32, u32);

/* export: 'luaL_checktype' */
void wg_glue_luaL_checktype(wg_glue*, u32, u32, u32);

/* export: 'luaL_checkany' */
void wg_glue_luaL_checkany(wg_glue*, u32, u32);

/* export: 'luaL_checknumber' */
f64 wg_glue_luaL_checknumber(wg_glue*, u32, u32);

/* export: 'luaL_optnumber' */
f64 wg_glue_luaL_optnumber(wg_glue*, u32, u32, f64);

/* export: 'luaL_checkinteger' */
u64 wg_glue_luaL_checkinteger(wg_glue*, u32, u32);

/* export: 'luaL_optinteger' */
u64 wg_glue_luaL_optinteger(wg_glue*, u32, u32, u64);

/* export: 'luaL_setfuncs' */
void wg_glue_luaL_setfuncs(wg_glue*, u32, u32, u32);

/* export: 'luaL_addlstring' */
void wg_glue_luaL_addlstring(wg_glue*, u32, u32, u32);

/* export: 'luaL_pushresultsize' */
void wg_glue_luaL_pushresultsize(wg_glue*, u32, u32);

/* export: 'luaL_buffinitsize' */
u32 wg_glue_luaL_buffinitsize(wg_glue*, u32, u32, u32);

/* export: 'luaL_ref' */
u32 wg_glue_luaL_ref(wg_glue*, u32, u32);

/* export: 'luaL_unref' */
void wg_glue_luaL_unref(wg_glue*, u32, u32, u32);

/* export: 'luaL_loadfilex' */
u32 wg_glue_luaL_loadfilex(wg_glue*, u32, u32, u32);

/* export: 'luaL_loadbufferx' */
u32 wg_glue_luaL_loadbufferx(wg_glue*, u32, u32, u32, u32, u32);

/* export: 'luaL_loadstring' */
u32 wg_glue_luaL_loadstring(wg_glue*, u32, u32);

/* export: 'luaL_callmeta' */
u32 wg_glue_luaL_callmeta(wg_glue*, u32, u32, u32);

/* export: 'luaL_len' */
u64 wg_glue_luaL_len(wg_glue*, u32, u32);

/* export: 'luaL_tolstring' */
u32 wg_glue_luaL_tolstring(wg_glue*, u32, u32, u32);

/* export: 'luaL_getsubtable' */
u32 wg_glue_luaL_getsubtable(wg_glue*, u32, u32, u32);

/* export: 'luaL_requiref' */
void wg_glue_luaL_requiref(wg_glue*, u32, u32, u32, u32);

/* export: 'luaL_addgsub' */
void wg_glue_luaL_addgsub(wg_glue*, u32, u32, u32, u32);

/* export: 'luaL_gsub' */
u32 wg_glue_luaL_gsub(wg_glue*, u32, u32, u32, u32);

/* export: 'luaL_newstate' */
u32 wg_glue_luaL_newstate(wg_glue*);

/* export: 'lua_newstate' */
u32 wg_glue_lua_newstate(wg_glue*, u32, u32);

/* export: 'free' */
void wg_glue_free(wg_glue*, u32);

/* export: 'realloc' */
u32 wg_glue_realloc(wg_glue*, u32, u32);

/* export: 'fflush' */
u32 wg_glue_fflush(wg_glue*, u32);

/* export: 'luaL_checkversion_' */
void wg_glue_luaL_checkversion0x5F(wg_glue*, u32, f64, u32);

/* export: 'luaopen_base' */
u32 wg_glue_luaopen_base(wg_glue*, u32);

/* export: 'luaopen_coroutine' */
u32 wg_glue_luaopen_coroutine(wg_glue*, u32);

/* export: 'lua_newthread' */
u32 wg_glue_lua_newthread(wg_glue*, u32);

/* export: 'lua_yieldk' */
u32 wg_glue_lua_yieldk(wg_glue*, u32, u32, u32, u32);

/* export: 'lua_isyieldable' */
u32 wg_glue_lua_isyieldable(wg_glue*, u32);

/* export: 'lua_resetthread' */
u32 wg_glue_lua_resetthread(wg_glue*, u32, u32);

/* export: 'lua_resume' */
u32 wg_glue_lua_resume(wg_glue*, u32, u32, u32, u32);

/* export: 'luaopen_debug' */
u32 wg_glue_luaopen_debug(wg_glue*, u32);

/* export: 'lua_gethookmask' */
u32 wg_glue_lua_gethookmask(wg_glue*, u32);

/* export: 'lua_gethook' */
u32 wg_glue_lua_gethook(wg_glue*, u32);

/* export: 'lua_gethookcount' */
u32 wg_glue_lua_gethookcount(wg_glue*, u32);

/* export: 'lua_getlocal' */
u32 wg_glue_lua_getlocal(wg_glue*, u32, u32, u32);

/* export: 'lua_sethook' */
void wg_glue_lua_sethook(wg_glue*, u32, u32, u32, u32);

/* export: 'lua_setlocal' */
u32 wg_glue_lua_setlocal(wg_glue*, u32, u32, u32);

/* export: 'lua_setcstacklimit' */
u32 wg_glue_lua_setcstacklimit(wg_glue*, u32, u32);

/* export: 'malloc' */
u32 wg_glue_malloc(wg_glue*, u32);

/* export: 'luaL_openlibs' */
void wg_glue_luaL_openlibs(wg_glue*, u32);

/* export: 'luaopen_package' */
u32 wg_glue_luaopen_package(wg_glue*, u32);

/* export: 'luaopen_table' */
u32 wg_glue_luaopen_table(wg_glue*, u32);

/* export: 'luaopen_io' */
u32 wg_glue_luaopen_io(wg_glue*, u32);

/* export: 'luaopen_os' */
u32 wg_glue_luaopen_os(wg_glue*, u32);

/* export: 'luaopen_string' */
u32 wg_glue_luaopen_string(wg_glue*, u32);

/* export: 'luaopen_math' */
u32 wg_glue_luaopen_math(wg_glue*, u32);

/* export: 'luaopen_utf8' */
u32 wg_glue_luaopen_utf8(wg_glue*, u32);

/* export: 'lua_close' */
void wg_glue_lua_close(wg_glue*, u32);

/* export: 'setThrew' */
void wg_glue_setThrew(wg_glue*, u32, u32);

/* export: 'emscripten_stack_init' */
void wg_glue_emscripten_stack_init(wg_glue*);

/* export: 'emscripten_stack_get_free' */
u32 wg_glue_emscripten_stack_get_free(wg_glue*);

/* export: 'emscripten_stack_get_base' */
u32 wg_glue_emscripten_stack_get_base(wg_glue*);

/* export: 'emscripten_stack_get_end' */
u32 wg_glue_emscripten_stack_get_end(wg_glue*);

/* export: 'stackSave' */
u32 wg_glue_stackSave(wg_glue*);

/* export: 'stackRestore' */
void wg_glue_stackRestore(wg_glue*, u32);

/* export: 'stackAlloc' */
u32 wg_glue_stackAlloc(wg_glue*, u32);

/* export: 'emscripten_stack_get_current' */
u32 wg_glue_emscripten_stack_get_current(wg_glue*);

#ifdef __cplusplus
}
#endif

#endif  /* GLUE_H_GENERATED_ */
