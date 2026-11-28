/*
 * XREFs of ?Init@CGetFileOrIconInfo@@QAEJI@Z @ 0x698CCBF4
 * Callers:
 *     ?_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z @ 0x69913AAA (-_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z.c)
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetIconOverlayManagerImpl@8 @ 0x69901975 (__GetIconOverlayManagerImpl@8.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CGetFileOrIconInfo::Init(void **ppvObj, unsigned int a2)
{
  void **v2; // ebx
  __int16 v3; // si
  HRESULT v4; // edi
  int (__thiscall *v5)(_DWORD, void *, int, int); // ebx
  int SystemMetrics; // esi
  int v7; // eax
  int v8; // eax
  HRESULT v10; // eax
  void *v11; // [esp+Ch] [ebp-Ch] BYREF
  void *ppvObja; // [esp+10h] [ebp-8h] BYREF

  v2 = ppvObj;
  v3 = a2;
  v4 = 0;
  v11 = ppvObj;
  *ppvObj = 0;
  ppvObj[2] = (void *)a2;
  if ( (a2 & 0x100) == 0 )
    goto LABEL_7;
  if ( (a2 & 5) == 4 )
  {
    v10 = SHGetImageList(0, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, ppvObj);
    goto LABEL_11;
  }
  if ( (a2 & 5) == 5 )
  {
    v10 = SHGetImageList(1, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, ppvObj);
LABEL_11:
    v4 = v10;
    goto LABEL_7;
  }
  v4 = SHGetImageList(-1, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObja);
  if ( v4 >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppvObja + 128);
    SystemMetrics = GetSystemMetrics((a2 & 1) != 0 ? 50 : 12);
    v7 = GetSystemMetrics((a2 & 1) != 0 ? 49 : 11);
    v8 = v5(v5, ppvObja, v7, SystemMetrics);
    v2 = (void **)v11;
    v4 = v8;
    v3 = a2;
    if ( v8 >= 0 )
      *(_DWORD *)v11 = ppvObja;
  }
LABEL_7:
  v2[1] = 0;
  if ( v3 < 0 )
  {
    LOBYTE(ppvObj) = 1;
    if ( _GetIconOverlayManagerImpl(ppvObj, &v11) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, void **, int, int))(*(_DWORD *)v11 + 16))(
             *(_DWORD *)(*(_DWORD *)v11 + 16),
             v11,
             0,
             -1,
             &ppvObja,
             1,
             1) >= 0 )
        v2[1] = ppvObja;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
  }
  return v4;
}
