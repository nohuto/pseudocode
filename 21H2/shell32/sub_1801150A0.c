/*
 * XREFs of sub_1801150A0 @ 0x1801150A0
 * Callers:
 *     ?dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z @ 0x180113E18 (-dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void sub_1801150A0()
{
  void (**i)(void); // rbx

  for ( i = qword_18067DD30; i < qword_18067DD30; ++i )
  {
    if ( *i )
      (*i)();
  }
}
