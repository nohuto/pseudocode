/*
 * XREFs of BasepGetNtdllRtlUserFiberStartAddress @ 0x1800637B0
 * Callers:
 *     CreateFiberEx @ 0x180063510 (CreateFiberEx.c)
 * Callees:
 *     GetModuleHandleW @ 0x180026B80 (GetModuleHandleW.c)
 *     GetProcAddressForCaller @ 0x180063BA0 (GetProcAddressForCaller.c)
 */

__int64 BasepGetNtdllRtlUserFiberStartAddress()
{
  __int64 result; // rax
  HMODULE ModuleHandleW; // rax

  result = BaseNtdllRtlUserFiberStartAddress;
  if ( !BaseNtdllRtlUserFiberStartAddress )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    if ( ModuleHandleW && (result = GetProcAddressForCaller(ModuleHandleW)) != 0 )
      BaseNtdllRtlUserFiberStartAddress = result;
    else
      return 0LL;
  }
  return result;
}
