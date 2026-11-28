/*
 * XREFs of ?SetSite@CMenuDeskBar@@UAGJPAUIUnknown@@@Z @ 0x69CD1BF0
 * Callers:
 *     ??1CMenuDeskBar@@MAE@XZ @ 0x69CD138E (--1CMenuDeskBar@@MAE@XZ.c)
 *     ??1CTrackPopupBar@@UAE@XZ @ 0x69CE91BE (--1CTrackPopupBar@@UAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?_PopDown@CMenuDeskBar@@IAEXXZ @ 0x69CD252B (-_PopDown@CMenuDeskBar@@IAEXXZ.c)
 */

int __stdcall CMenuDeskBar::SetSite(CMenuDeskBar *this, struct IUnknown *a2)
{
  if ( (*((_BYTE *)this - 28) & 1) != 0 )
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 80));
  SafeRelease<IUnknown>((ElementWrapper **)this + 7);
  SafeRelease<ICapabilities>((int *)this + 5);
  *((_DWORD *)this + 7) = a2;
  if ( a2 )
  {
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->AddRef)(a2->AddRef, a2);
    IUnknown_QueryService(
      *((IUnknown **)this + 7),
      (const GUID *const)&SID_SMenuPopup,
      &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
      (void **)this + 5);
  }
  else
  {
    (*(void (__thiscall **)(_DWORD, char *, _DWORD))(*((_DWORD *)this - 20) + 32))(
      *(_DWORD *)(*((_DWORD *)this - 20) + 32),
      (char *)this - 80,
      0);
  }
  return 0;
}
