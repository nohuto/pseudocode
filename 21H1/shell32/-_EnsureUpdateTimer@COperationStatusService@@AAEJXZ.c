/*
 * XREFs of ?_EnsureUpdateTimer@COperationStatusService@@AAEJXZ @ 0x69B24C95
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@KPAUIOperationDataReader@@ABU_GUID@@PAPAX@Z @ 0x69B20EB0 (-RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@.c)
 * Callees:
 *     <none>
 */

int __thiscall COperationStatusService::_EnsureUpdateTimer(
        COperationStatusService *this,
        HWND a2,
        struct COperationStatusServiceTimer **a3)
{
  int result; // eax

  result = 0;
  if ( !*((_DWORD *)this + 35) )
  {
    DirectUI::NativeHWNDHost::GetHWND(this);
    return COperationStatusServiceTimer::s_CreateInstance(a2, a3);
  }
  return result;
}
