/*
 * XREFs of ?_GetDropTargetFromUnknown@@YGJPAUIUnknown@@PAPAUIDropTarget@@@Z @ 0x698B3F3F
 * Callers:
 *     ?_ArePasteEffectsAvailable@@YGJPAUIUnknown@@HKPAH@Z @ 0x698B3D30 (-_ArePasteEffectsAvailable@@YGJPAUIUnknown@@HKPAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall _GetDropTargetFromUnknown(IUnknown *a1, _DWORD *a2)
{
  HRESULT v2; // esi
  void *v3; // esi
  int (__thiscall *v4)(_DWORD, void *); // edi
  struct IUnknown *v6; // [esp+0h] [ebp-30h]
  HWND *v7; // [esp+4h] [ebp-2Ch]
  void *ppvOut; // [esp+18h] [ebp-18h] BYREF
  void *v10[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  *a2 = 0;
  ppvOut = 0;
  v11 = 0;
  v2 = IUnknown_QueryService(a1, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v2 >= 0 )
  {
    v10[0] = 0;
    LOBYTE(v11) = 1;
    v2 = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)ppvOut + 20))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 20),
           ppvOut,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           v10);
    if ( v2 >= 0 )
    {
      v3 = v10[0];
      v4 = *(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10[0] + 32);
      GetWindowFromSite(v6, v7);
      v2 = v4(v4, v3);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  return v2;
}
