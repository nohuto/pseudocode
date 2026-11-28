/*
 * XREFs of __scrt_initialize_crt @ 0x180114710
 * Callers:
 *     ?dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z @ 0x180113E18 (-dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z.c)
 * Callees:
 *     __isa_available_init @ 0x18011513C (__isa_available_init.c)
 *     sub_18012008C @ 0x18012008C (sub_18012008C.c)
 */

char __fastcall _scrt_initialize_crt(int a1)
{
  char v1; // al
  __int64 v2; // rcx
  __int64 v3; // rcx

  v1 = byte_1807014F1;
  if ( !a1 )
    v1 = 1;
  byte_1807014F1 = v1;
  _isa_available_init();
  if ( !(unsigned __int8)sub_18012008C(v2) )
    return 0;
  if ( !(unsigned __int8)sub_18012008C(v3) )
  {
    sub_18012008C(0LL);
    return 0;
  }
  return 1;
}
