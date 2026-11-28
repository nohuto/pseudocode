/*
 * XREFs of ?_GetReconcilerCLSIDForItem@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69CBF846
 * Callers:
 *     ?GetReconcilerClsid@@YGJPAPAUIShellItem@@IPAU_GUID@@@Z @ 0x69CBF3E3 (-GetReconcilerClsid@@YGJPAPAUIShellItem@@IPAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 */

HRESULT __fastcall _GetReconcilerCLSIDForItem(int a1, CLSID *a2)
{
  HRESULT v3; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF
  PCWSTR psz; // [esp+10h] [ebp-4h] BYREF

  v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         0,
         &BHID_AssociationArray,
         &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, const wchar_t *, PCWSTR *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           -2126053374,
           L"Reconciler",
           &psz);
    if ( v3 >= 0 )
    {
      v3 = SHCLSIDFromString(psz, a2);
      CoTaskMemFree((LPVOID)psz);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
