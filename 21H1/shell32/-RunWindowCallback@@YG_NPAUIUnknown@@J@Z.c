/*
 * XREFs of ?RunWindowCallback@@YG_NPAUIUnknown@@J@Z @ 0x69CB3980
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 */

char __stdcall RunWindowCallback(IUnknown *punk, _DWORD *a2)
{
  char v2; // bl
  void *v4; // [esp+4h] [ebp-10h] BYREF
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF
  IUnknown *v7; // [esp+10h] [ebp-4h] BYREF

  ppvOut = 0;
  v2 = 1;
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    v7 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, IUnknown **))(*(_DWORD *)ppvOut + 60))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 60),
           ppvOut,
           &v7) >= 0
      && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, void **))v7->__vftable[1].QueryInterface)(
           v7->__vftable[1].QueryInterface,
           v7,
           &v4) >= 0
      && SHGetIDListFromObject(v7, &ppidl) >= 0 )
    {
      v2 = ((int (__thiscall *)(_DWORD, void *, LPITEMIDLIST, _DWORD))*a2)(*a2, v4, ppidl, a2[1]);
      CoTaskMemFree(ppidl);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  return v2;
}
