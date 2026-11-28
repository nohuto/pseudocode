/*
 * XREFs of ?_LoadStorage@@YGJPAU_storageinterface@@PAUIShellItem@@@Z @ 0x69CBF94F
 * Callers:
 *     ?SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z @ 0x69CBF595 (-SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     BindCtx_SetMode_10 @ 0x69CBF317 (BindCtx_SetMode_10.c)
 */

HRESULT __fastcall _LoadStorage(_DWORD *a1, void *a2)
{
  HRESULT v3; // edi
  void *v4; // eax
  LPBC ppbc; // [esp+Ch] [ebp-8h] BYREF
  LPVOID pv; // [esp+10h] [ebp-4h] BYREF

  pv = a2;
  v3 = -2147467259;
  if ( a1[2] )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, LPVOID *))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           0,
           &BHID_Storage,
           &_GUID_0000000b_0000_0000_c000_000000000046,
           &pv);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID))(*(_DWORD *)a1[2] + 24))(
             *(_DWORD *)(*(_DWORD *)a1[2] + 24),
             a1[2],
             pv);
      v4 = pv;
      if ( v3 >= 0 )
      {
        a1[3] = pv;
        return v3;
      }
LABEL_17:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
  }
  else if ( *a1 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)a2 + 20))(
           *(_DWORD *)(*(_DWORD *)a2 + 20),
           a2,
           -2147319808,
           &pv);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID, int))(*(_DWORD *)*a1 + 20))(
             *(_DWORD *)(*(_DWORD *)*a1 + 20),
             *a1,
             pv,
             65570);
      if ( v3 < 0 )
        CoTaskMemFree(pv);
      else
        a1[1] = pv;
    }
  }
  else if ( a1[4] )
  {
    v3 = BindCtx_SetMode_10(&ppbc);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, LPBC, const GUID *, GUID *, LPVOID *))(*(_DWORD *)pv + 12))(
             *(_DWORD *)(*(_DWORD *)pv + 12),
             pv,
             ppbc,
             &BHID_Stream,
             &_GUID_0000000c_0000_0000_c000_000000000046,
             &pv);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID))(*(_DWORD *)a1[4] + 20))(
               *(_DWORD *)(*(_DWORD *)a1[4] + 20),
               a1[4],
               pv);
        if ( v3 < 0 )
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
        else
          a1[5] = pv;
      }
      v4 = ppbc;
      goto LABEL_17;
    }
  }
  return v3;
}
