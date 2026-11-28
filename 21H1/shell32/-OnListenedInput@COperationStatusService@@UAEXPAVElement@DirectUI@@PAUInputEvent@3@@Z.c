/*
 * XREFs of ?OnListenedInput@COperationStatusService@@UAEXPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x69B1F950
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureTilesAreShown@COperationStatusService@@AAEXXZ @ 0x69B24ACA (-_EnsureTilesAreShown@COperationStatusService@@AAEXXZ.c)
 *     ?_OnClose@COperationStatusService@@AAEXXZ @ 0x69B27825 (-_OnClose@COperationStatusService@@AAEXXZ.c)
 */

void __thiscall COperationStatusService::OnListenedInput(
        COperationStatusService *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  COperationStatusService *v3; // edi

  if ( *((_DWORD *)a3 + 2) == 1 )
  {
    if ( *((_DWORD *)a3 + 3) == 1 )
    {
      v3 = (COperationStatusService *)((char *)this - 40);
      COperationStatusService::_EnsureTilesAreShown((COperationStatusService *)((char *)this - 40));
      if ( !*((_DWORD *)a3 + 4) && *((_WORD *)a3 + 12) == 27 )
      {
        COperationStatusService::_OnClose(v3);
        *((_BYTE *)a3 + 4) = 1;
      }
    }
    else if ( !*((_DWORD *)a3 + 3) && *((_DWORD *)a3 + 4) == 5 )
    {
      COperationStatusService::_EnsureTilesAreShown((COperationStatusService *)((char *)this - 40));
    }
  }
}
