/*
 * XREFs of ?CSimpleItemResources_CreateInstance@@YGJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecurityManager@@ABU_GUID@@PAPAX@Z @ 0x69AD306C
 * Callers:
 *     ?CreateItem@CTransferFallback@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69AD3120 (-CreateItem@CTransferFallback@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AAPAUIShellItem@@AAPAUIBindCtx@@AAPAUIInternetSecurityManager@@@Details@WRL@Microsoft@@YGJPAPAUIShellItemResources@@AAPAUIShellItem@@AAPAUIBindCtx@@AAPAUIInternetSecurityManager@@@Z @ 0x69AD2BB6 (--$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AAPAUIShellItem@@AAPAUIBindCtx.c)
 */

int __userpurge CSimpleItemResources_CreateInstance@<eax>(
        struct IShellItem *a1@<ecx>,
        struct IShellItem *a2,
        struct IBindCtx *a3,
        struct IInternetSecurityManager *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v6; // esi
  struct IShellItem *v8; // [esp+10h] [ebp-20h] BYREF
  struct IBindCtx *v9; // [esp+14h] [ebp-1Ch] BYREF
  struct IInternetSecurityManager *v10; // [esp+18h] [ebp-18h] BYREF
  void *v11[5]; // [esp+1Ch] [ebp-14h] BYREF

  v8 = a1;
  v10 = 0;
  v9 = 0;
  a4->__vftable = 0;
  v11[0] = 0;
  v11[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources,IShellItemResources,IShellItem * &,IBindCtx * &,IInternetSecurityManager * &>(
         v11,
         &v8,
         &v9,
         &v10);
  if ( v6 >= 0 )
    v6 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IInternetSecurityManager *))v11[0])(
           **(_DWORD **)v11[0],
           v11[0],
           &_GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
           a4);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  return v6;
}
