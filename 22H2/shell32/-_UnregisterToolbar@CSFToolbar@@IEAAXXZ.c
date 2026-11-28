/*
 * XREFs of ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180563B88
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x180552C70 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x180571D60 (-v_Close@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x180031918 (RemoveWindowSubclass.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18053C41C (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

void __fastcall CSFToolbar::_UnregisterToolbar(CSFToolbar *this, __int64 a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  HWND v4; // rcx
  int v5; // edx
  HWND v6; // rdx

  v4 = (HWND)*((_QWORD *)this + 30);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 92);
    if ( (v5 & 0x40000) != 0 && (v5 & 0x60) == 0x60 )
    {
      v6 = (HWND)(v5 & 0xFFFFFFBF);
      *((_DWORD *)this + 92) = (_DWORD)v6;
      CNotifySubclassWndProc::_UnregisterWindow((CSFToolbar *)((char *)this + 184), v6, a3);
      v4 = (HWND)*((_QWORD *)this + 30);
    }
    RemoveWindowSubclass(v4, (SUBCLASSPROC)CNotifySubclassWndProc::s_SubclassWndProc, 0x43484EuLL);
  }
}
