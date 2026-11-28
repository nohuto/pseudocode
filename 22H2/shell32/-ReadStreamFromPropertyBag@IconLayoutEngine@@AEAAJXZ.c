/*
 * XREFs of ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1800C335C
 * Callers:
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800D4420 (-OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::ReadStreamFromPropertyBag(IPropertyBag **this)
{
  unsigned int v2; // edi
  HRESULT v3; // ebx
  HRESULT v4; // eax
  DWORD v5; // ecx
  int v7; // eax
  IStream *value; // [rsp+20h] [rbp-28h] BYREF
  DWORD v9; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  value = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&value);
  v3 = PSPropertyBag_ReadStream(this[31], L"IconLayouts", &value);
  if ( v3 < 0 )
  {
    if ( v3 == -2147023728 )
      goto LABEL_13;
    if ( v3 != -2147467259 )
      goto LABEL_14;
  }
  if ( v3 == -2147467259 )
  {
LABEL_13:
    v3 = 0;
    goto LABEL_14;
  }
  if ( value )
  {
    v7 = ((__int64 (__fastcall *)(IPropertyBag *))this[2]->lpVtbl->QueryInterface)(this[2]);
    v3 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v7);
LABEL_14:
      v2 = v3;
      goto LABEL_7;
    }
  }
  v4 = PSPropertyBag_ReadDWORD(this[31], L"IconNameVersion", &v9);
  v5 = 0;
  if ( v4 >= 0 )
    v5 = v9;
  *((_DWORD *)this + 56) = v5;
LABEL_7:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&value);
  return v2;
}
