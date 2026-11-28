/*
 * XREFs of ?Purge@CRecycleBinCleaner@@UAGJ_KPAUIEmptyVolumeCacheCallBack@@@Z @ 0x69B5F620
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHEmptyRecycleBinW@12 @ 0x69AD4FC0 (_SHEmptyRecycleBinW@12.c)
 *     _SHQueryRecycleBinW@8 @ 0x69AE0520 (_SHQueryRecycleBinW@8.c)
 */

int __stdcall CRecycleBinCleaner::Purge(const WCHAR *this, unsigned __int64 a2, struct IEmptyVolumeCacheCallBack *a3)
{
  struct _SHQUERYRBINFO pSHQueryRBInfo; // [esp+8h] [ebp-14h] BYREF

  memset(&pSHQueryRBInfo, 0, sizeof(pSHQueryRBInfo));
  if ( a3 )
  {
    pSHQueryRBInfo.cbSize = 20;
    SHQueryRecycleBinW(this + 4, &pSHQueryRBInfo);
  }
  SHEmptyRecycleBinW(0, this + 4, 7u);
  if ( a3 )
    ((void (__thiscall *)(HRESULT (__stdcall *)(IEmptyVolumeCacheCallBack *, DWORDLONG, DWORDLONG, DWORD, LPCWSTR), struct IEmptyVolumeCacheCallBack *, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD))a3->lpVtbl->PurgeProgress)(
      a3->lpVtbl->PurgeProgress,
      a3,
      pSHQueryRBInfo.i64Size,
      HIDWORD(pSHQueryRBInfo.i64Size),
      pSHQueryRBInfo.i64Size,
      HIDWORD(pSHQueryRBInfo.i64Size),
      1,
      0);
  return 0;
}
