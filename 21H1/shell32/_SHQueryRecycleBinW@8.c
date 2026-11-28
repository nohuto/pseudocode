/*
 * XREFs of _SHQueryRecycleBinW@8 @ 0x69AE0520
 * Callers:
 *     _SHQueryRecycleBinA@8 @ 0x69AE04B0 (_SHQueryRecycleBinA@8.c)
 *     ?GetSpaceUsed@CRecycleBinCleaner@@UAGJPA_KPAUIEmptyVolumeCacheCallBack@@@Z @ 0x69B5F4B0 (-GetSpaceUsed@CRecycleBinCleaner@@UAGJPA_KPAUIEmptyVolumeCacheCallBack@@@Z.c)
 *     ?Purge@CRecycleBinCleaner@@UAGJ_KPAUIEmptyVolumeCacheCallBack@@@Z @ 0x69B5F620 (-Purge@CRecycleBinCleaner@@UAGJ_KPAUIEmptyVolumeCacheCallBack@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHQueryRecycleBinW(LPCWSTR pszRootPath, LPSHQUERYRBINFO pSHQueryRBInfo)
{
  int v2; // ebx
  int v3; // ebx
  void *v4; // edx
  int v6; // [esp-4h] [ebp-24h]
  void *ppv; // [esp+4h] [ebp-1Ch] BYREF
  void *v8; // [esp+8h] [ebp-18h] BYREF
  __int64 v9; // [esp+Ch] [ebp-14h] BYREF
  __int64 v10; // [esp+14h] [ebp-Ch] BYREF

  v8 = (void *)pszRootPath;
  if ( !pSHQueryRBInfo || pSHQueryRBInfo->cbSize < 0x14 )
    return -2147024809;
  v6 = v2;
  v3 = SHCoCreateInstance(0, &CLSID_RecycleBinManager, 0, &_GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv);
  if ( v3 >= 0 )
  {
    if ( v8 && *(_WORD *)v8 )
      v4 = v8;
    else
      v4 = 0;
    v3 = (*(int (__thiscall **)(_DWORD, void *, void *, GUID *, void **))(*(_DWORD *)ppv + 80))(
           *(_DWORD *)(*(_DWORD *)ppv + 80),
           ppv,
           v4,
           &_GUID_f08c5080_981e_4a76_a17c_a58116c2dd8d,
           &v8);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, __int64 *, int))(*(_DWORD *)v8 + 20))(
             *(_DWORD *)(*(_DWORD *)v8 + 20),
             v8,
             &v9,
             v6);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, __int64 *))(*(_DWORD *)v8 + 24))(
               *(_DWORD *)(*(_DWORD *)v8 + 24),
               v8,
               &v10);
        if ( v3 >= 0 )
        {
          pSHQueryRBInfo->i64Size = v10;
          pSHQueryRBInfo->i64NumItems = v9;
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
