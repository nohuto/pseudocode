/*
 * XREFs of ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x1802179DC
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18021EF18 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x18021B4FC (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 */

__int64 __fastcall CDefView::_CallCBWithFolderTypeFallback(CDefView *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  struct IFolderTypeDescription *v10; // [rsp+38h] [rbp-20h] BYREF

  v6 = *((_QWORD *)this + 105);
  if ( v6 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, 63LL);
  else
    v7 = -2147467263;
  if ( v7 < 0 && (int)CDefView::_GetFolderTypeDescription(this, &v10) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IFolderTypeDescription *, LPVOID *))(*(_QWORD *)v10 + 88LL))(v10, &pv);
    if ( v7 >= 0 )
    {
      v7 = StringCchCopyW((char *)(a4 + 520), 260LL, (char *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
