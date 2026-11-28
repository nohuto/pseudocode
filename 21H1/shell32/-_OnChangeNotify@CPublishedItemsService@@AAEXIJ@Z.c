/*
 * XREFs of ?_OnChangeNotify@CPublishedItemsService@@AAEXIJ@Z @ 0x69BA357A
 * Callers:
 *     ?v_WndProc@CPublishedItemsService@@EAEJPAUHWND__@@IIJ@Z @ 0x69BA3BF0 (-v_WndProc@CPublishedItemsService@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _SHChangeNotification_Lock@16 @ 0x6995DAD0 (_SHChangeNotification_Lock@16.c)
 *     _SHChangeNotification_Unlock@4 @ 0x69963130 (_SHChangeNotification_Unlock@4.c)
 *     ?_ShouldUpdatePublishedItems@CPublishedItemsService@@AAE_NJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BA35D8 (-_ShouldUpdatePublishedItems@CPublishedItemsService@@AAE_NJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __thiscall CPublishedItemsService::_OnChangeNotify(CPublishedItemsService *this, HANDLE hChange, DWORD dwProcId)
{
  HANDLE v4; // edi
  ULONG v5; // [esp+0h] [ebp-10h]
  LONG plEvent; // [esp+8h] [ebp-8h] BYREF
  LPITEMIDLIST *pppidl; // [esp+Ch] [ebp-4h] BYREF

  v4 = SHChangeNotification_Lock(hChange, dwProcId, &pppidl, &plEvent);
  if ( v4 )
  {
    if ( CPublishedItemsService::_ShouldUpdatePublishedItems(
           this,
           plEvent,
           (const struct _ITEMIDLIST_ABSOLUTE *)*pppidl) )
    {
      *((_DWORD *)this + 8) |= 4u;
      SetCoalescableTimer(*((HWND *)this + 1), 0x138800000001uLL, 0, (TIMERPROC)0x3E8, v5);
    }
    SHChangeNotification_Unlock(v4);
  }
}
