/*
 * XREFs of ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18009E000
 * Callers:
 *     ?_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x180091F20 (-_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180092010 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18009C378 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x18009DD20 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180024F74 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHGetTemporaryPropertyForItem @ 0x18009E1B0 (SHGetTemporaryPropertyForItem.c)
 *     SHSetTemporaryPropertyForItem @ 0x18009E490 (SHSetTemporaryPropertyForItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CProperTreeHost::_GetItemExpandedState(CProperTreeHost *this, struct IShellItem *a2)
{
  IShellItem *v4; // rbx
  char v5; // r15
  unsigned int v6; // r14d
  __int64 v7; // rsi
  int (__fastcall *v8)(__int64, _QWORD, GUID *, IShellItem **); // rdi
  struct IShellItem *v10; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v14[8]; // [rsp+60h] [rbp-10h] BYREF

  v4 = a2;
  v10 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 62) + 24LL))(*((_QWORD *)this + 62), &v12) < 0 )
  {
LABEL_8:
    if ( v4 )
    {
      propvar.vt = 11;
      propvar.iVal = 0;
      SHSetTemporaryPropertyForItem(v4, &propkey, &propvar);
      (*(void (__fastcall **)(_QWORD, IShellItem *))(**((_QWORD **)this + 62) + 40LL))(*((_QWORD *)this + 62), v4);
    }
  }
  else
  {
    v6 = 0;
    while ( v4 )
    {
      if ( v6 >= v12 )
        goto LABEL_8;
      psi = 0LL;
      v7 = *((_QWORD *)this + 62);
      v8 = *(int (__fastcall **)(__int64, _QWORD, GUID *, IShellItem **))(*(_QWORD *)v7 + 32LL);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
      if ( v8(v7, v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &psi) >= 0
        && !((unsigned int (__fastcall *)(IShellItem *, struct IShellItem *, __int64, _BYTE *))psi->lpVtbl->Compare)(
              psi,
              a2,
              0x10000000LL,
              v14) )
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
        propvar.vt = 0;
        if ( SHGetTemporaryPropertyForItem(psi, &propkey, &propvar) < 0
          || propvar.vt != 11
          || (v5 = 1, propvar.iVal != -1) )
        {
          v5 = 0;
        }
        PropVariantClear(&propvar);
        v4 = v10;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
      ++v6;
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  return v5;
}
