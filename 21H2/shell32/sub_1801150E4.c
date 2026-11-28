/*
 * XREFs of sub_1801150E4 @ 0x1801150E4
 * Callers:
 *     ?dllmain_crt_process_detach@@YAH_N@Z @ 0x180113F34 (-dllmain_crt_process_detach@@YAH_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void sub_1801150E4()
{
  void (**i)(void); // rbx

  for ( i = &qword_18067DD40; i < &qword_18067DD40; ++i )
  {
    if ( *i )
      (*i)();
  }
}
