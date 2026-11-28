/*
 * XREFs of ?NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180078934
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180077D40 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     IconCacheHandleAssociationChanged @ 0x180046D64 (IconCacheHandleAssociationChanged.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18007B050 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     InvalidateFileClassAndHandler @ 0x1800B00A0 (InvalidateFileClassAndHandler.c)
 *     PurgeSystemIcon @ 0x18010A770 (PurgeSystemIcon.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x1802A1A90 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     SHHandleUpdateImage @ 0x1802A2920 (SHHandleUpdateImage.c)
 */

void __fastcall CChangeNotify::NotifyShellInternals(
        CChangeNotify *this,
        int a2,
        __int16 a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *pidlExtra)
{
  int updated; // eax
  HWND DesktopWindow; // rbp
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  if ( (a3 & 0x4000) != 0 )
  {
LABEL_4:
    if ( a2 == 0x4000000 && a4 && *(_DWORD *)((char *)a4 + 2) == 12 )
      CChangeNotify::UpdateSpecialAlias(this, *(_DWORD *)((char *)a4 + 6));
    goto LABEL_5;
  }
  if ( a2 != 0x8000000 )
  {
    if ( a2 == 0x8000 )
    {
      if ( pidlExtra )
      {
        updated = SHHandleUpdateImage(pidlExtra);
      }
      else
      {
        if ( !a4 )
          goto LABEL_5;
        updated = *(_DWORD *)((char *)a4 + 2);
      }
      if ( updated == -1 )
        goto LABEL_5;
      PurgeSystemIcon(updated);
    }
    goto LABEL_4;
  }
  InvalidateFileClassAndHandler(pidlExtra);
  IconCacheHandleAssociationChanged();
  DesktopWindow = GetDesktopWindow();
  if ( IsWindow(DesktopWindow) )
    PostMessageW(DesktopWindow, 0x45Au, 0LL, 0LL);
LABEL_5:
  if ( (a2 & 0x3000) != 0
    && *((_QWORD *)this + 5)
    && SHCreateItemFromIDList((LPCITEMIDLIST)a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    CChangeNotify::_RefreshAliasesForLocation(this, (struct IShellItem *)ppv, 0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
