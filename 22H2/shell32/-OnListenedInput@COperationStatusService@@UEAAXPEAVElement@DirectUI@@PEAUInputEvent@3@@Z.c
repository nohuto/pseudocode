/*
 * XREFs of ?OnListenedInput@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180328730
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ @ 0x18032F76C (-_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x1803334D0 (-_OnClose@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::OnListenedInput(
        COperationStatusService *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  COperationStatusService *v4; // rdi

  if ( *((_DWORD *)a3 + 3) == 1 )
  {
    if ( *((_DWORD *)a3 + 4) == 1 )
    {
      v4 = (COperationStatusService *)((char *)this - 80);
      COperationStatusService::_EnsureTilesAreShown((COperationStatusService *)((char *)this - 80));
      if ( !*((_DWORD *)a3 + 5) && *((_WORD *)a3 + 16) == 27 )
      {
        COperationStatusService::_OnClose(v4);
        *((_BYTE *)a3 + 8) = 1;
      }
    }
    else if ( !*((_DWORD *)a3 + 4) && *((_DWORD *)a3 + 5) == 5 )
    {
      COperationStatusService::_EnsureTilesAreShown((COperationStatusService *)((char *)this - 80));
    }
  }
}
