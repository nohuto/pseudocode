/*
 * XREFs of _SetPrgData@20 @ 0x69A13F50
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 *     _HotKeyOemFromWindows@8 @ 0x69A1627A (_HotKeyOemFromWindows@8.c)
 *     _lstrcpypadA@12 @ 0x69A1AA52 (_lstrcpypadA@12.c)
 *     _lstrskipfnameA@4 @ 0x69A1AA7B (_lstrskipfnameA@4.c)
 *     _lstrunquotefnameA@16 @ 0x69A1AABE (_lstrunquotefnameA@16.c)
 */

int __userpurge SetPrgData@<eax>(size_t a1@<esi:edi>, int a2, int *a3, __int16 *a4, unsigned int a5, char a6)
{
  CHAR *v6; // ebx
  CHAR v7; // al
  __int16 v8; // dx
  int v9; // ecx
  int v10; // ecx
  int v11; // esi
  int v12; // ecx
  char i; // al
  char *v14; // esi
  int v15; // ecx
  CHAR *v16; // ebx
  int v17; // edx
  size_t v20; // [esp-8h] [ebp-18h]
  size_t v21; // [esp-8h] [ebp-18h]
  size_t v22; // [esp-8h] [ebp-18h]
  const char *v23; // [esp+0h] [ebp-10h]
  STRSAFE_LPCSTR v24; // [esp+0h] [ebp-10h]
  const char *v25; // [esp+0h] [ebp-10h]
  STRSAFE_LPCSTR v26; // [esp+0h] [ebp-10h]
  CHAR *v27; // [esp+4h] [ebp-Ch]
  CHAR *v28; // [esp+8h] [ebp-8h]
  CHAR *lpszSrc; // [esp+Ch] [ebp-4h]

  v6 = *(CHAR **)(a2 + 28);
  if ( !v6 || a5 < 0x292 )
    return 0;
  v7 = v6[99] & 0xEF;
  v6[99] = v7;
  if ( (*(_BYTE *)a4 & 1) != 0 )
    v6[99] = v7 | 0x10;
  *(_DWORD *)(*a3 + 16) &= 0x8A4FBFFF;
  if ( a4[113] )
    *(_DWORD *)(*a3 + 16) |= 0x4000u;
  v8 = *a4;
  if ( (*a4 & 4) == 0 )
  {
    *(_DWORD *)(*a3 + 16) |= 0x1000000u;
    v8 = *a4;
  }
  if ( (v8 & 0x400) != 0 )
    *(_DWORD *)(*a3 + 16) |= 0x4000000u;
  v9 = *a3;
  *(_DWORD *)(v9 + 16) |= (a4[1] & 0x70B) << 20;
  lpszSrc = v6 + 2;
  lstrcpypadA(v6 + 2, v9);
  v28 = v6 + 36;
  lstrunquotefnameA(63, v10);
  v11 = lstrskipfnameA(a4 + 17);
  v12 = 0;
  for ( i = *((_BYTE *)a4 + v11 + 34); i == 32; i = *((_BYTE *)a4 + v11 + v12++ + 35) )
    ;
  v14 = (char *)a4 + v12 + v11 + 34;
  v27 = v6 + 165;
  StringCchCopyA(v14, a1, v23);
  StringCchCopyA(v14, v20, v24);
  v16 = v6 + 101;
  if ( *((_BYTE *)a4 + 162) == 34 )
    lstrunquotefnameA(64, v15);
  else
    StringCchCopyA((STRSAFE_LPSTR)a4 + 162, v21, v25);
  LOWORD(v17) = a4[113];
  HotKeyOemFromWindows(*a3 + 24, v17);
  StringCchCopyA((STRSAFE_LPSTR)a4 + 228, v21, v25);
  *(_WORD *)(a3[1] + 168) = a4[154];
  *(_DWORD *)a3[1] = *(_DWORD *)(a4 + 155);
  *(_DWORD *)(a3[1] + 4) = *(_DWORD *)(a4 + 157);
  StringCchCopyA((STRSAFE_LPSTR)a4 + 318, v22, v26);
  MultiByteToWideChar(0, 0, (LPCCH)a4 + 398, -1, (LPWSTR)(a2 + 60), 260);
  if ( (a6 & 8) == 0 )
  {
    CharToOemBuffA(lpszSrc, lpszSrc, 0x1Eu);
    CharToOemBuffA(v28, v28, 0x3Fu);
    CharToOemBuffA(v16, v16, 0x40u);
    CharToOemBuffA(v27, v27, 0x40u);
  }
  *(_DWORD *)(a2 + 16) |= 1u;
  return 658;
}
