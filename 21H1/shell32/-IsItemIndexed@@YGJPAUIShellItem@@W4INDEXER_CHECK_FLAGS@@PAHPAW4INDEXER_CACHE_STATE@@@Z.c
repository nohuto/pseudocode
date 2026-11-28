/*
 * XREFs of ?IsItemIndexed@@YGJPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAHPAW4INDEXER_CACHE_STATE@@@Z @ 0x69A9A855
 * Callers:
 *     ?IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z @ 0x69A9A785 (-IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall IsItemIndexed(int a1, int a2, _DWORD *a3, int a4)
{
  HRESULT v4; // edi
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  v4 = CoCreateInstance(&CLSID_IndexerTasks, 0, 3u, &_GUID_817b682b_5d96_4c97_9d71_1cb8d5478201, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, _DWORD *, _DWORD))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           a1,
           a2,
           a3,
           0);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
