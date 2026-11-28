/*
 * XREFs of __scrt_dllmain_uninitialize_c @ 0x1801146BC
 * Callers:
 *     ?dllmain_crt_process_detach@@YAH_N@Z @ 0x180113F34 (-dllmain_crt_process_detach@@YAH_N@Z.c)
 * Callees:
 *     ?__uncaught_exception@@YA_NXZ @ 0x1801152CC (-__uncaught_exception@@YA_NXZ.c)
 *     _o__cexit @ 0x180115402 (_o__cexit.c)
 *     sub_180120098 @ 0x180120098 (sub_180120098.c)
 */

__int64 _scrt_dllmain_uninitialize_c()
{
  int v0; // eax
  __int64 result; // rax

  LOBYTE(v0) = __uncaught_exception();
  if ( v0 )
    return o__execute_onexit_table(&qword_1807014C0);
  result = sub_180120098();
  if ( !(_DWORD)result )
    return o__cexit();
  return result;
}
