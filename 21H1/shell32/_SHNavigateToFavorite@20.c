/*
 * XREFs of _SHNavigateToFavorite@20 @ 0x69CBD59A
 * Callers:
 *     ?v_OnOpen@CSFToolbar@@MAEJHH@Z @ 0x69CDB370 (-v_OnOpen@CSFToolbar@@MAEJHH@Z.c)
 *     ?CallbackSM@CISFMenuCallback@@UAGJPAUtagSMDATA@@IIJ@Z @ 0x69CDBB70 (-CallbackSM@CISFMenuCallback@@UAGJPAUtagSMDATA@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetNavigateTarget@16 @ 0x69CBD4A2 (_SHGetNavigateTarget@16.c)
 */

HRESULT __userpurge SHNavigateToFavorite@<eax>(
        IUnknown *a1@<ecx>,
        const ITEMIDLIST *a2@<edx>,
        int a3@<esi>,
        IUnknown *punk,
        int a5,
        int a6)
{
  HRESULT v6; // edi
  LPVOID pv; // [esp+4h] [ebp-8h] BYREF
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  if ( SHGetNavigateTarget(a1, a2, (LPITEMIDLIST *)&pv, (int)a1) < 0 )
    return 1;
  v6 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, LPVOID, int, int))(*(_DWORD *)ppvOut + 44))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 44),
           ppvOut,
           pv,
           a5 | 1,
           a3);
    if ( v6 >= 0 )
      v6 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  CoTaskMemFree(pv);
  if ( v6 < 0 )
    return 1;
  return v6;
}
