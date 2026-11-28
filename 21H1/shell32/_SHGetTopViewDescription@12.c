/*
 * XREFs of _SHGetTopViewDescription@12 @ 0x69A5BFD0
 * Callers:
 *     ?GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z @ 0x698B5468 (-GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AAEJPBGH@Z @ 0x698D898D (-_LoadTopViews@CFolderTypeDescription@@AAEJPBGH@Z.c)
 *     ?SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z @ 0x69903B0D (-SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z.c)
 *     ?_IsOtherTopViewStackedDifferently@CTopViewDescription@@AAEHABU_GUID@@@Z @ 0x69A5B36E (-_IsOtherTopViewStackedDifferently@CTopViewDescription@@AAEHABU_GUID@@@Z.c)
 *     ?LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z @ 0x69AB035B (-LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z.c)
 *     ?GetTitle@CTopViewCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69AE1C00 (-GetTitle@CTopViewCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?GetTitle@CTopViewSubCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69AE1CA0 (-GetTitle@CTopViewSubCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ @ 0x69AE326D (-_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ.c)
 *     ?_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AE3580 (-_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 *     ?GetSQMIDForTopView@SQM@@YGIABUTOPVIEWKEY@@@Z @ 0x69CB8CCC (-GetSQMIDForTopView@SQM@@YGIABUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFolderTypeDescription@12 @ 0x698B5540 (_SHGetFolderTypeDescription@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall SHGetTopViewDescription(_QWORD *a1, int a2, int a3)
{
  int v3; // edi
  void *v5; // [esp+14h] [ebp-8h] BYREF

  v3 = SHGetFolderTypeDescription(a1, (int)&_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (int)&v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _QWORD *, int, int))(*(_DWORD *)v5 + 72))(
           *(_DWORD *)(*(_DWORD *)v5 + 72),
           v5,
           a1 + 2,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
