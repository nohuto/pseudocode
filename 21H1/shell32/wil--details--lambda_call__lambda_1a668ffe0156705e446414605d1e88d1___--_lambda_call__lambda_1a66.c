/*
 * XREFs of wil::details::lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___::_lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___ @ 0x699909F9
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z @ 0x699360C0 (-GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@EAEXXZ @ 0x69970D10 (-v_CreateEvent@FileSystemInterruptSource@@EAEXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@QAEXPAX@Z @ 0x69927E02 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YGH0@Z@details@w.c)
 */

int __thiscall wil::details::lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___::_lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    this[4] = 0;
    return wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>::reset(
             (int *)(*(_DWORD *)this + 116),
             0);
  }
  return result;
}
