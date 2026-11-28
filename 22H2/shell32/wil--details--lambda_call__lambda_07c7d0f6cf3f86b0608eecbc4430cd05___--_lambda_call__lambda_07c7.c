/*
 * XREFs of wil::details::lambda_call__lambda_07c7d0f6cf3f86b0608eecbc4430cd05___::_lambda_call__lambda_07c7d0f6cf3f86b0608eecbc4430cd05___ @ 0x18029F29C
 * Callers:
 *     _FileSystemInterruptSource::v_CreateEvent_::_1_::dtor$0 @ 0x18016060C (_FileSystemInterruptSource--v_CreateEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180239170 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

void __fastcall wil::details::lambda_call__lambda_07c7d0f6cf3f86b0608eecbc4430cd05___::_lambda_call__lambda_07c7d0f6cf3f86b0608eecbc4430cd05___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)(*(_QWORD *)a1 + 192LL),
      0LL);
  }
}
