/*
 * XREFs of ?GetSpaceUsed@CRecycleBinCleaner@@UAGJPA_KPAUIEmptyVolumeCacheCallBack@@@Z @ 0x69B5F4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHQueryRecycleBinW@8 @ 0x69AE0520 (_SHQueryRecycleBinW@8.c)
 */

int __stdcall CRecycleBinCleaner::GetSpaceUsed(
        const WCHAR *this,
        unsigned __int64 *a2,
        struct IEmptyVolumeCacheCallBack *a3)
{
  struct _SHQUERYRBINFO pSHQueryRBInfo; // [esp+4h] [ebp-14h] BYREF

  if ( !a2 )
    return -2147024809;
  pSHQueryRBInfo.cbSize = 20;
  if ( SHQueryRecycleBinW(this + 4, &pSHQueryRBInfo) < 0 )
    *a2 = 0LL;
  else
    *a2 = pSHQueryRBInfo.i64Size;
  if ( a3 )
    ((void (__thiscall *)(HRESULT (__stdcall *)(IEmptyVolumeCacheCallBack *, DWORDLONG, DWORD, LPCWSTR), struct IEmptyVolumeCacheCallBack *, _DWORD, _DWORD, int, _DWORD))a3->lpVtbl->ScanProgress)(
      a3->lpVtbl->ScanProgress,
      a3,
      *(_DWORD *)a2,
      *((_DWORD *)a2 + 1),
      1,
      0);
  return 0;
}
