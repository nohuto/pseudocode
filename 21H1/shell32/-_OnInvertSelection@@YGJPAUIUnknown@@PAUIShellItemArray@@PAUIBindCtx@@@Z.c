/*
 * XREFs of ?_OnInvertSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E650
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall _OnInvertSelection(IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT Service; // esi
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  ppvOut[0] = 0;
  ppvOut[4] = 0;
  Service = IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, ppvOut);
  if ( Service >= 0 )
    Service = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut[0] + 112))(
                *(_DWORD *)(*(_DWORD *)ppvOut[0] + 112),
                ppvOut[0],
                2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  return Service;
}
