/*
 * XREFs of ?_DoCommand@?$CComTaskThread@VCCscComTaskContext@@@@AAEJW4COMMANDS@1@@Z @ 0x69A60DCC
 * Callers:
 *     ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV?$CComTask@VCCscUiComTaskContext@@@@@Z @ 0x69A5D03A (-DoTask@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV-$CComTask@VCCscUiComTaskContext@@@@@Z.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ @ 0x69A607A7 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ.c)
 * Callees:
 *     <none>
 */

signed int __thiscall CComTaskThread<CCscComTaskContext>::_DoCommand(int this, int a2)
{
  signed int result; // eax
  void *v4; // [esp-4h] [ebp-8h]

  v4 = *(void **)(this + 44);
  *(_DWORD *)(this + 64) = a2;
  if ( ResetEvent(v4) && SetEvent(*(HANDLE *)(this + 40)) )
  {
    if ( WaitForSingleObject(*(HANDLE *)(this + 44), 0xFFFFFFFF) )
    {
      return -2147467259;
    }
    else
    {
      ResetEvent(*(HANDLE *)(this + 44));
      return *(_DWORD *)(this + 60);
    }
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
