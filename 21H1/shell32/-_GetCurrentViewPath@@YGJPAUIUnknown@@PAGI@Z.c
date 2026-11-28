/*
 * XREFs of ?_GetCurrentViewPath@@YGJPAUIUnknown@@PAGI@Z @ 0x69A9D1BD
 * Callers:
 *     ?Invoke@CMultiItemsDefaultCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99C50 (-Invoke@CMultiItemsDefaultCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnDefaultVerb@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E380 (-_OnDefaultVerb@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge _GetCurrentViewPath@<eax>(
        int a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  HRESULT Service; // esi
  void *ppvOut; // [esp+10h] [ebp-18h] BYREF
  void *v9[4]; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  ppvOut = 0;
  v10 = 0;
  Service = IUnknown_QueryService(a2, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( Service >= 0 )
  {
    v9[0] = 0;
    LOBYTE(v10) = 1;
    Service = IUnknown_QueryService(
                (IUnknown *)ppvOut,
                &IID_IShellFolderViewCB,
                &_GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
                v9);
    if ( Service >= 0 )
      Service = (*(int (__thiscall **)(_DWORD, void *, int, int, int))(*(_DWORD *)v9[0] + 12))(
                  *(_DWORD *)(*(_DWORD *)v9[0] + 12),
                  v9[0],
                  33,
                  260,
                  a1);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  return Service;
}
