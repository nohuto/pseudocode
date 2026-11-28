/*
 * XREFs of ?SaveChanges_Grouping@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802DCFCC
 * Callers:
 *     SaveTopViewSettings @ 0x1802DE7D0 (SaveTopViewSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SaveChanges_Grouping(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  unsigned int v3; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v4[24]; // [rsp+28h] [rbp-30h] BYREF

  if ( ((int (__fastcall *)(struct IFolderView2 *, _BYTE *, unsigned int *))a1->lpVtbl->GetGroupBy)(a1, v4, &v3) >= 0 )
    (*(void (__fastcall **)(struct ITopViewDescription *, _BYTE *, _QWORD))(*(_QWORD *)a2 + 216LL))(a2, v4, v3);
}
