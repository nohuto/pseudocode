/*
 * XREFs of ?_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x180091F20
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180092010 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _anonymous_namespace_::IsChildOfDataSource @ 0x18008F3E8 (_anonymous_namespace_--IsChildOfDataSource.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18009E000 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CProperTreeHost::_OptionallyExpandParent(CProperTreeHost *this, struct IShellItem *a2)
{
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, struct IShellItem *, __int64, struct IShellItem **); // rbx
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, struct IShellItem *, __int64, __int64 *); // rbx
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, __int64, _QWORD, __int64 *); // rbx
  struct IShellItem *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 427) && anonymous_namespace_::IsChildOfDataSource((__int64)a2, &CLSID_OtherUsersFolder) )
  {
    v10 = 0LL;
    v4 = *((_QWORD *)this + 52);
    v5 = *(int (__fastcall **)(__int64, struct IShellItem *, __int64, struct IShellItem **))(*(_QWORD *)v4 + 144LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
    if ( v5(v4, a2, 4LL, &v10) >= 0 && CProperTreeHost::_GetItemExpandedState(this, v10) )
    {
      *((_BYTE *)this + 427) = 1;
      v11 = 0LL;
      v6 = *((_QWORD *)this + 52);
      v7 = *(int (__fastcall **)(__int64, struct IShellItem *, __int64, __int64 *))(*(_QWORD *)v6 + 144LL);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v11);
      if ( v7(v6, v10, 5LL, &v11) >= 0 )
      {
        v12 = 0LL;
        v8 = *((_QWORD *)this + 52);
        v9 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 144LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
        if ( v9(v8, v11, 0LL, &v12) < 0 )
          (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 52) + 88LL))(
            *((_QWORD *)this + 52),
            v10,
            2LL,
            2LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  }
}
