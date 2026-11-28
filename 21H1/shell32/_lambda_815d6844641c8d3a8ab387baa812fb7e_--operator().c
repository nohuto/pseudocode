/*
 * XREFs of _lambda_815d6844641c8d3a8ab387baa812fb7e_::operator() @ 0x69B10BF1
 * Callers:
 *     _lambda_815d6844641c8d3a8ab387baa812fb7e_::_lambda_invoker_stdcall_ @ 0x69B10760 (_lambda_815d6844641c8d3a8ab387baa812fb7e_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YGJXZ @ 0x69A92D4D (-CreateAutolistShortcutsInLinksDir@@YGJXZ.c)
 */

int __thiscall lambda_815d6844641c8d3a8ab387baa812fb7e_::operator()(void *this, int a2)
{
  int v2; // ecx
  _BYTE v4[16]; // [esp+0h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_PlacesFldr_RestoreFavoritesThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  CreateAutolistShortcutsInLinksDir();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_PlacesFldr_RestoreFavoritesThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  return 0;
}
