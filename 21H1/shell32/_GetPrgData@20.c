/*
 * XREFs of _GetPrgData@20 @ 0x69A13670
 * Callers:
 *     _GetNt40Data@20 @ 0x69A13020 (_GetNt40Data@20.c)
 *     _AddEnhancedData@8 @ 0x69A175BD (_AddEnhancedData@8.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 * Callees:
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 *     _StringCchCatA@12 @ 0x69A14249 (_StringCchCatA@12.c)
 *     _HotKeyWindowsFromOem@4 @ 0x69A162E7 (_HotKeyWindowsFromOem@4.c)
 *     _PifMgr_WCtoMBPath@12 @ 0x69A1A3F5 (_PifMgr_WCtoMBPath@12.c)
 *     _lstrcpyfnameA@12 @ 0x69A1A991 (_lstrcpyfnameA@12.c)
 */

int __userpurge GetPrgData@<eax>(int a1@<esi>, int a2, _DWORD *a3, int a4, unsigned int a5, char a6)
{
  char *v6; // ebx
  int v7; // eax
  const CHAR *v8; // ecx
  int v9; // eax
  __int16 v10; // ax
  int v11; // eax
  size_t v13; // [esp-4h] [ebp-14h]
  size_t v14; // [esp-4h] [ebp-14h]
  size_t v15; // [esp-4h] [ebp-14h]
  const char *v16; // [esp+4h] [ebp-Ch]
  const char *v17; // [esp+4h] [ebp-Ch]
  STRSAFE_LPCSTR v18; // [esp+4h] [ebp-Ch]
  int v19; // [esp+8h] [ebp-8h]
  char *pszDest; // [esp+Ch] [ebp-4h]

  v6 = *(char **)(a2 + 28);
  if ( !v6 || a5 < 0x292 )
    return 0;
  LODWORD(v13) = a1;
  *(_DWORD *)(a4 + 314) = 0;
  *(_DWORD *)a4 = 0;
  *(_WORD *)(a4 + 2) = *(_WORD *)(a2 + 16) & 0x7000;
  PifMgr_WCtoMBPath(L"PIFMGR.DLL", (LPSTR)(a4 + 228), 80);
  PifMgr_WCtoMBPath((LPCWSTR)(a2 + 60), (LPSTR)(a4 + 398), 260);
  *(_WORD *)(a4 + 308) = 0;
  if ( (v6[99] & 0x10) != 0 )
    *(_WORD *)a4 |= 1u;
  StringCchCopyA(v6 + 2, v13, v16);
  StrTrimA((PSTR)(a4 + 4), " ");
  v7 = lstrcpyfnameA((LPCSTR)(a4 + 34), v6 + 36);
  v8 = v6 + 165;
  v19 = v7;
  pszDest = v6 + 165;
  v9 = *a3;
  if ( *a3 )
  {
    v8 = (const CHAR *)(v9 + 40);
    pszDest = (char *)(v9 + 40);
    if ( (*(_DWORD *)(v9 + 16) & 0x1000000) != 0 )
    {
      *(_WORD *)(a4 + 2) |= 4u;
      v9 = *a3;
    }
    if ( (*(_DWORD *)(v9 + 16) & 0x4000000) != 0 )
    {
      *(_WORD *)a4 |= 0x400u;
      v9 = *a3;
    }
    *(_WORD *)(a4 + 2) |= (*(_DWORD *)(v9 + 16) >> 20) & 0x70B;
    if ( (*(_DWORD *)(*a3 + 16) & 0x4000) != 0 )
    {
      v10 = HotKeyWindowsFromOem(*a3 + 24);
      v8 = pszDest;
    }
    else
    {
      v10 = 0;
    }
    *(_WORD *)(a4 + 226) = v10;
  }
  if ( v19 && *v8 && lstrlenA(v8) < 127 - v19 )
  {
    StringCchCatA((STRSAFE_LPSTR)" ", v14, v17);
    StringCchCatA(pszDest, v15, v18);
  }
  lstrcpyfnameA((LPCSTR)(a4 + 162), v6 + 101);
  v11 = a3[1];
  if ( v11 )
  {
    if ( *(_BYTE *)(v11 + 88) )
    {
      StringCchCopyA((STRSAFE_LPSTR)(v11 + 88), v14, v17);
      *(_WORD *)(a4 + 308) = *(_WORD *)(a3[1] + 168);
      v11 = a3[1];
    }
    *(_DWORD *)(a4 + 310) = *(_DWORD *)v11;
    *(_DWORD *)(a4 + 314) = *(_DWORD *)(a3[1] + 4);
    StringCchCopyA((STRSAFE_LPSTR)(a3[1] + 8), v14, v17);
  }
  if ( (a6 & 8) == 0 )
  {
    OemToCharBuffA((LPCSTR)(a4 + 4), (LPSTR)(a4 + 4), 0x1Eu);
    OemToCharBuffA((LPCSTR)(a4 + 34), (LPSTR)(a4 + 34), 0x80u);
    OemToCharBuffA((LPCSTR)(a4 + 162), (LPSTR)(a4 + 162), 0x40u);
  }
  return 658;
}
