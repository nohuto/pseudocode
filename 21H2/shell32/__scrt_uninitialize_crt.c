/*
 * XREFs of __scrt_uninitialize_crt @ 0x1801148E4
 * Callers:
 *     ?dllmain_crt_process_detach@@YAH_N@Z @ 0x180113F34 (-dllmain_crt_process_detach@@YAH_N@Z.c)
 * Callees:
 *     sub_18012008C @ 0x18012008C (sub_18012008C.c)
 */

char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( !byte_1807014F1 || !a2 )
  {
    sub_18012008C(a1);
    LOBYTE(v3) = v2;
    sub_18012008C(v3);
  }
  return 1;
}
