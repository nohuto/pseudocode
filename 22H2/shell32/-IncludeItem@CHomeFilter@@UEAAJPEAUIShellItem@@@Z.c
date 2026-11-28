/*
 * XREFs of ?IncludeItem@CHomeFilter@@UEAAJPEAUIShellItem@@@Z @ 0x1800CA910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800CA9CC (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHomeFilter::IncludeItem(CHomeFilter *this, struct IShellItem *a2)
{
  HRESULT (__stdcall *GetParent)(IShellItem *, IShellItem **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !IsFolderNotStreamItem(a2) )
    return 1LL;
  v8 = 0LL;
  GetParent = a2->lpVtbl->GetParent;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v8);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64 *))GetParent)(a2, &v8);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v5);
  else
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v8 + 56LL))(
           v8,
           *((_QWORD *)this + 2),
           0x10000000LL,
           v9);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v8);
  return v6;
}
