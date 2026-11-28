/*
 * XREFs of ?CreateHistoryKeyForPackageIfEnabled@@YGJPBG00KPAPAUHKEY__@@@Z @ 0x69CAB7B2
 * Callers:
 *     ?CreateMruList@@YGJPBG000ABU_GUID@@PAPAX@Z @ 0x69CA86AD (-CreateMruList@@YGJPBG000ABU_GUID@@PAPAX@Z.c)
 *     ?ClearHistory@CTypeAheadFramework@@UAGJXZ @ 0x69CA9050 (-ClearHistory@CTypeAheadFramework@@UAGJXZ.c)
 * Callees:
 *     ?IsSearchHistoryEnabled@@YGJXZ @ 0x69CAB844 (-IsSearchHistoryEnabled@@YGJXZ.c)
 *     ?_CreateHistoryKeyForPackage@@YGJPBG00KPAPAUHKEY__@@@Z @ 0x69CAB8E7 (-_CreateHistoryKeyForPackage@@YGJPBG00KPAPAUHKEY__@@@Z.c)
 */

int __stdcall CreateHistoryKeyForPackageIfEnabled(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        HKEY *a5)
{
  unsigned int v6; // [esp+0h] [ebp-Ch]
  HKEY *v7; // [esp+4h] [ebp-8h]

  *(_DWORD *)a3 = 0;
  if ( IsSearchHistoryEnabled() )
    return -2147024846;
  else
    return _CreateHistoryKeyForPackage(a1, a2, a3, v6, v7);
}
