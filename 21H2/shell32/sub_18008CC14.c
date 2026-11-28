/*
 * XREFs of sub_18008CC14 @ 0x18008CC14
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 * Callees:
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x18003BF50 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_180041900 @ 0x180041900 (sub_180041900.c)
 *     sub_18008D930 @ 0x18008D930 (sub_18008D930.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     SHELL32_PurgeSystemIcon_0 @ 0x18010A490 (SHELL32_PurgeSystemIcon_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A2DE0 @ 0x1802A2DE0 (sub_1802A2DE0.c)
 *     SHHandleUpdateImage @ 0x1802A3C70 (SHHandleUpdateImage.c)
 */

void __fastcall sub_18008CC14(__int64 a1, int a2, __int16 a3, __int64 a4, const ITEMIDLIST *pidlExtra)
{
  unsigned int updated; // eax
  HWND DesktopWindow; // rbp
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  if ( (a3 & 0x4000) != 0 )
  {
LABEL_4:
    if ( a2 == 0x4000000 && a4 && *(_DWORD *)(a4 + 2) == 12 )
      sub_1802A2DE0(a1, *(unsigned int *)(a4 + 6));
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
        updated = *(_DWORD *)(a4 + 2);
      }
      if ( updated == -1 )
        goto LABEL_5;
      SHELL32_PurgeSystemIcon_0(updated);
    }
    goto LABEL_4;
  }
  sub_180041900();
  SHELL32_IconCacheHandleAssociationChanged_0();
  DesktopWindow = GetDesktopWindow();
  if ( IsWindow(DesktopWindow) )
    PostMessageW(DesktopWindow, 0x45Au, 0LL, 0LL);
LABEL_5:
  if ( (a2 & 0x3000) != 0 && *(_QWORD *)(a1 + 40) && SHCreateItemFromIDList((LPCITEMIDLIST)a4, &riid, &ppv) >= 0 )
  {
    sub_18008D930(a1, ppv, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
