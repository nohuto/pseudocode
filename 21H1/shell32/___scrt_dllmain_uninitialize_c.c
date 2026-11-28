/*
 * XREFs of ___scrt_dllmain_uninitialize_c @ 0x6997C2A2
 * Callers:
 *     dllmain_crt_process_detach @ 0x6997BBBC (dllmain_crt_process_detach.c)
 * Callees:
 *     ?_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ @ 0x6996EBA0 (-_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ.c)
 *     ___scrt_is_ucrt_dll_in_use @ 0x6997CCD8 (___scrt_is_ucrt_dll_in_use.c)
 *     __o__execute_onexit_table @ 0x6997CD60 (__o__execute_onexit_table.c)
 */

void __scrt_dllmain_uninitialize_c()
{
  if ( __scrt_is_ucrt_dll_in_use() )
  {
    _o__execute_onexit_table(&Table);
  }
  else if ( !CQueryCscPropertyInfoTask::_CoInitFlags() )
  {
    _cexit();
  }
}
