/*
 * XREFs of ?SetBase@CEnumEntry@@QAEXXZ @ 0x69B862C7
 * Callers:
 *     ?Init@CEnumEntry@@QAEXPAVCTravelLog@@PAUIUnknown@@KK@Z @ 0x69B85C1E (-Init@CEnumEntry@@QAEXPAVCTravelLog@@PAUIUnknown@@KK@Z.c)
 *     ?Reset@CEnumEntry@@UAGJXZ @ 0x69B86280 (-Reset@CEnumEntry@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetTravelEntry@CTravelLog@@UAGJPAUIUnknown@@HPAPAUITravelEntry@@@Z @ 0x699039C0 (-GetTravelEntry@CTravelLog@@UAGJPAUIUnknown@@HPAPAUITravelEntry@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CEnumEntry::SetBase(CEnumEntry *this)
{
  HRESULT TravelEntry; // eax
  int v3; // ecx
  int v4; // eax
  struct ITravelEntry *ppv; // [esp+4h] [ebp-8h] BYREF

  if ( (*((_BYTE *)this + 8) & 0x30) == 0x30 )
  {
    *((_DWORD *)this + 4) = -1;
    while ( 1 )
    {
      TravelEntry = CTravelLog::GetTravelEntry(
                      *((CTravelLog **)this + 5),
                      *((struct IUnknown **)this + 6),
                      *((_DWORD *)this + 4),
                      &ppv);
      v3 = *((_DWORD *)this + 4);
      if ( TravelEntry < 0 )
        break;
      *((_DWORD *)this + 4) = v3 - 1;
      ((void (__thiscall *)(ULONG (__stdcall *)(ITravelEntry *), struct ITravelEntry *))ppv->lpVtbl->Release)(
        ppv->lpVtbl->Release,
        ppv);
    }
    v4 = v3 + 1;
  }
  else
  {
    if ( (*((_BYTE *)this + 8) & 1) != 0 )
      return;
    v4 = 2 * ((*((_BYTE *)this + 8) & 0x10) == 0) - 1;
  }
  *((_DWORD *)this + 4) = v4;
}
