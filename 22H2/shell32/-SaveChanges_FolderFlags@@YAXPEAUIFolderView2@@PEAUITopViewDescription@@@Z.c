/*
 * XREFs of ?SaveChanges_FolderFlags@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802DCF60
 * Callers:
 *     SaveTopViewSettings @ 0x1802DE7D0 (SaveTopViewSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SaveChanges_FolderFlags(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  if ( ((int (__fastcall *)(struct IFolderView2 *, int *))a1->lpVtbl->GetCurrentFolderFlags)(a1, &v3) >= 0 )
    (*(void (__fastcall **)(struct ITopViewDescription *, __int64, _QWORD))(*(_QWORD *)a2 + 240LL))(
      a2,
      0x20000LL,
      v3 & 0x20000);
}
