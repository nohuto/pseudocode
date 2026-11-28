/*
 * XREFs of _PifMgr_CloseProperties@8 @ 0x69A18440
 * Callers:
 *     _PifPropGetPages@12 @ 0x69A1716A (_PifPropGetPages@12.c)
 *     _PifPropPageRelease@12 @ 0x69A172C0 (_PifPropPageRelease@12.c)
 *     _FlushPIFData@8 @ 0x69A178AB (_FlushPIFData@8.c)
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 *     _SHELL32_PifMgr_CloseProperties@8 @ 0x69AD4960 (_SHELL32_PifMgr_CloseProperties@8.c)
 * Callees:
 *     _FlushPIFData@8 @ 0x69A178AB (_FlushPIFData@8.c)
 *     _ValidPropHandle@4 @ 0x69A1944E (_ValidPropHandle@4.c)
 */

HANDLE __stdcall PifMgr_CloseProperties(HANDLE hProps, UINT flOpt)
{
  int valid; // eax
  void *v3; // ecx
  int v4; // esi
  int v6; // eax
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx

  valid = ValidPropHandle(hProps);
  v4 = valid;
  if ( !valid )
    return v3;
  if ( (flOpt & 1) != 0 )
    *(_DWORD *)(valid + 16) |= 0x40u;
  v6 = *(_DWORD *)(valid + 16);
  if ( (v6 & 1) != 0 && ((v6 & 0x8000) != 0 || !FlushPIFData(v4, flOpt & 1)) )
  {
    v7 = *(_DWORD *)(v4 + 16);
    if ( (v7 & 2) != 0 )
      *(_DWORD *)(v4 + 16) = v7 & 0xFFFFFFFE;
  }
  if ( *(_DWORD *)(v4 + 28) )
  {
    LocalFree(*(HLOCAL *)(v4 + 28));
    *(_DWORD *)(v4 + 28) = 0;
  }
  if ( *(_DWORD *)(v4 + 52) != -1 )
    CloseHandle(*(HANDLE *)(v4 + 52));
  v8 = *(_DWORD *)(v4 + 8);
  if ( v8 )
  {
    *(_DWORD *)(v8 + 4) = *(_DWORD *)(v4 + 4);
    v9 = *(_DWORD *)(v4 + 4);
  }
  else
  {
    v9 = *(_DWORD *)(v4 + 4);
    g_pplHead = v9;
  }
  if ( v9 )
    *(_DWORD *)(v9 + 8) = *(_DWORD *)(v4 + 8);
  LocalFree((HLOCAL)v4);
  return 0;
}
