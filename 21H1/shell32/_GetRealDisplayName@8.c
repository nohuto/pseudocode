/*
 * XREFs of _GetRealDisplayName@8 @ 0x69CA4E1F
 * Callers:
 *     ?GetTitle@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C985D0 (-GetTitle@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?GetTitle@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C98610 (-GetTitle@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     _CreateLibraryFromLocationAsync@16 @ 0x69CA6E02 (_CreateLibraryFromLocationAsync@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRealLocation@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A98CF7 (-GetRealLocation@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 */

int __fastcall GetRealDisplayName(_DWORD **a1, _DWORD *a2)
{
  int RealLocation; // edi
  void *v5; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  RealLocation = GetRealLocation(a1, &v5);
  if ( RealLocation >= 0 )
  {
    RealLocation = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD *))(*(_DWORD *)v5 + 20))(
                     *(_DWORD *)(*(_DWORD *)v5 + 20),
                     v5,
                     0,
                     a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return RealLocation;
}
