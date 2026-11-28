/*
 * XREFs of ?_SqmDirectParentMoveOperation@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x18043E408
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18043DFB4 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProperTreeHost::_SqmDirectParentMoveOperation(CProperTreeHost *this, struct IShellItem *a2)
{
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, __int64 *); // rbx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF

  v3 = *((_QWORD *)this + 71);
  if ( v3 )
  {
    v5 = 0LL;
    v4 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 32LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v5);
    if ( v4(v3, &v5) >= 0
      && ((int (__fastcall *)(struct IShellItem *, __int64, __int64, int *))a2->lpVtbl->Compare)(
           a2,
           v5,
           0x10000000LL,
           &v6) >= 0
      && !v6 )
    {
      WinSqmIncrementDWORD(0LL, 8284LL, 1LL);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v5);
  }
}
