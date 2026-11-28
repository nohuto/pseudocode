/*
 * XREFs of ?IsSavedSearchScope@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180233784
 * Callers:
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180237E64 (-_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x18020C594 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 */

__int64 __fastcall IsSavedSearchScope(const ITEMIDLIST *a1)
{
  unsigned int v1; // ebx
  struct ICompositionProcessor *v2; // rdx
  int v3; // eax
  int v4; // ecx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  v6 = 0;
  if ( a1 && a1->mkid.cb && SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v3 = IsAutoList((struct IShellItem *)ppv, v2, &v6);
    v4 = v6;
    if ( v3 < 0 )
      v4 = 0;
    v1 = v4;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
