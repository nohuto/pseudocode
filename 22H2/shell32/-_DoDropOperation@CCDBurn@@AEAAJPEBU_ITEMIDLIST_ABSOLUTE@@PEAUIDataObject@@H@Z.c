/*
 * XREFs of ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z @ 0x1801F0928
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801F0760 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     SHFileOperationEx @ 0x18023CF1C (SHFileOperationEx.c)
 */

__int64 __fastcall CCDBurn::_DoDropOperation(HWND *this, const ITEMIDLIST *a2, struct IDataObject *a3, int a4)
{
  int v5; // ebp
  HRESULT v8; // ebx
  void *ppv; // [rsp+40h] [rbp-28h] BYREF

  v5 = (int)a3;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
  }
  v8 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v8 >= 0 )
  {
    v8 = SHFileOperationEx(2 - (unsigned int)(a4 != 0), v5, 0, (int)ppv, a4 == 0 ? 0x20000 : 0, this[88], 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
