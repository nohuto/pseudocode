/*
 * XREFs of _GetNt40Data@20 @ 0x69A13020
 * Callers:
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 *     _GetPrgData@20 @ 0x69A13670 (_GetPrgData@20.c)
 */

int __stdcall GetNt40Data(int a1, int a2, int a3, unsigned int a4, int a5)
{
  _DWORD *v5; // eax
  wchar_t *v6; // eax
  wchar_t *v7; // eax
  wchar_t *v8; // eax
  wchar_t *v9; // eax
  wchar_t *v10; // eax
  wchar_t *v11; // eax
  int v12; // edx
  wchar_t *v13; // eax
  int v14; // ecx
  int result; // eax
  size_t v16; // [esp+0h] [ebp-4ACh]
  size_t v17; // [esp+0h] [ebp-4ACh]
  size_t v18; // [esp+0h] [ebp-4ACh]
  size_t v19; // [esp+0h] [ebp-4ACh]
  size_t v20; // [esp+0h] [ebp-4ACh]
  size_t v21; // [esp+0h] [ebp-4ACh]
  size_t v22; // [esp+0h] [ebp-4ACh]
  size_t v23; // [esp+0h] [ebp-4ACh]
  size_t v24; // [esp+0h] [ebp-4ACh]
  size_t v25; // [esp+0h] [ebp-4ACh]
  size_t v26; // [esp+0h] [ebp-4ACh]
  size_t v27; // [esp+0h] [ebp-4ACh]
  size_t v28; // [esp+0h] [ebp-4ACh]
  size_t v29; // [esp+0h] [ebp-4ACh]
  size_t v30; // [esp+0h] [ebp-4ACh]
  size_t v31; // [esp+0h] [ebp-4ACh]
  size_t v32; // [esp+0h] [ebp-4ACh]
  size_t v33; // [esp+0h] [ebp-4ACh]
  size_t v34; // [esp+0h] [ebp-4ACh]
  size_t v35; // [esp+0h] [ebp-4ACh]
  size_t v36; // [esp+0h] [ebp-4ACh]
  size_t v37; // [esp+0h] [ebp-4ACh]
  size_t v38; // [esp+0h] [ebp-4ACh]
  size_t v39; // [esp+0h] [ebp-4ACh]
  size_t v40; // [esp+0h] [ebp-4ACh]
  size_t v41; // [esp+0h] [ebp-4ACh]
  size_t v42; // [esp+0h] [ebp-4ACh]
  size_t v43; // [esp+0h] [ebp-4ACh]
  const char *v44; // [esp+8h] [ebp-4A4h]
  const wchar_t *v45; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCSTR v46; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCWSTR v47; // [esp+8h] [ebp-4A4h]
  const char *v48; // [esp+8h] [ebp-4A4h]
  const wchar_t *v49; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCSTR v50; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCWSTR v51; // [esp+8h] [ebp-4A4h]
  const char *v52; // [esp+8h] [ebp-4A4h]
  const wchar_t *v53; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCSTR v54; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCWSTR v55; // [esp+8h] [ebp-4A4h]
  const char *v56; // [esp+8h] [ebp-4A4h]
  const wchar_t *v57; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCSTR v58; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCWSTR v59; // [esp+8h] [ebp-4A4h]
  const char *v60; // [esp+8h] [ebp-4A4h]
  const wchar_t *v61; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCSTR v62; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCWSTR v63; // [esp+8h] [ebp-4A4h]
  const char *v64; // [esp+8h] [ebp-4A4h]
  const wchar_t *v65; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCSTR v66; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCWSTR v67; // [esp+8h] [ebp-4A4h]
  const char *v68; // [esp+8h] [ebp-4A4h]
  const wchar_t *v69; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCSTR v70; // [esp+8h] [ebp-4A4h]
  STRSAFE_LPCWSTR v71; // [esp+8h] [ebp-4A4h]
  _BYTE v72[4]; // [esp+Ch] [ebp-4A0h] BYREF
  CHAR v73[30]; // [esp+10h] [ebp-49Ch] BYREF
  CHAR String1[128]; // [esp+2Eh] [ebp-47Eh] BYREF
  CHAR v75[66]; // [esp+AEh] [ebp-3FEh] BYREF
  CHAR v76[90]; // [esp+F0h] [ebp-3BCh] BYREF
  CHAR pszDest[80]; // [esp+14Ah] [ebp-362h] BYREF
  CHAR MultiByteStr[262]; // [esp+19Ah] [ebp-312h] BYREF
  WCHAR WideCharStr[79]; // [esp+2A0h] [ebp-20Ch] BYREF
  __int16 v80; // [esp+33Eh] [ebp-16Eh]
  __int16 v81; // [esp+39Eh] [ebp-10Eh]

  if ( (unsigned int)GetPrgData(a1, a2, v72, 658, a5) < 0x292 )
    return 0;
  v5 = *(_DWORD **)(a2 + 12);
  if ( !v5 || a4 < 0x68A )
    return 0;
  *(_DWORD *)a3 = *v5;
  if ( lstrcmpA(String1, (LPCSTR)(*(_DWORD *)(a2 + 12) + 260)) )
  {
    StringCchCopyA(String1, v16, v44);
    StringCchCopyA(String1, v18, v46);
    MultiByteToWideChar(0, 0, String1, -1, WideCharStr, 128);
    v81 = 0;
    StringCchCopyW(WideCharStr, v19, v47);
    v6 = (wchar_t *)(a3 + 4);
  }
  else
  {
    StringCchCopyA((STRSAFE_LPSTR)(*(_DWORD *)(a2 + 12) + 260), v16, v44);
    v6 = (wchar_t *)(*(_DWORD *)(a2 + 12) + 4);
  }
  StringCchCopyW(v6, v17, v45);
  if ( lstrcmpA(pszDest, (LPCSTR)(*(_DWORD *)(a2 + 12) + 548)) )
  {
    StringCchCopyA(pszDest, v20, v48);
    StringCchCopyA(pszDest, v22, v50);
    MultiByteToWideChar(0, 0, pszDest, -1, WideCharStr, 80);
    v80 = 0;
    StringCchCopyW(WideCharStr, v23, v51);
    v7 = (wchar_t *)(a3 + 388);
  }
  else
  {
    StringCchCopyA((STRSAFE_LPSTR)(*(_DWORD *)(a2 + 12) + 548), v20, v48);
    v7 = (wchar_t *)(*(_DWORD *)(a2 + 12) + 388);
  }
  StringCchCopyW(v7, v21, v49);
  if ( lstrcmpA(MultiByteStr, (LPCSTR)(*(_DWORD *)(a2 + 12) + 788)) )
  {
    StringCchCopyA(MultiByteStr, v24, v52);
    StringCchCopyA(MultiByteStr, v26, v54);
    MultiByteToWideChar(0, 0, MultiByteStr, -1, WideCharStr, 80);
    v80 = 0;
    StringCchCopyW(WideCharStr, v27, v55);
    v8 = (wchar_t *)(a3 + 628);
  }
  else
  {
    StringCchCopyA((STRSAFE_LPSTR)(*(_DWORD *)(a2 + 12) + 788), v24, v52);
    v8 = (wchar_t *)(*(_DWORD *)(a2 + 12) + 628);
  }
  StringCchCopyW(v8, v25, v53);
  if ( lstrcmpA(v73, (LPCSTR)(*(_DWORD *)(a2 + 12) + 928)) )
  {
    StringCchCopyA(v73, v28, v56);
    StringCchCopyA(v73, v30, v58);
    MultiByteToWideChar(0, 0, v73, -1, WideCharStr, 30);
    WideCharStr[29] = 0;
    StringCchCopyW(WideCharStr, v31, v59);
    v9 = (wchar_t *)(a3 + 868);
  }
  else
  {
    StringCchCopyA((STRSAFE_LPSTR)(*(_DWORD *)(a2 + 12) + 928), v28, v56);
    v9 = (wchar_t *)(*(_DWORD *)(a2 + 12) + 868);
  }
  StringCchCopyW(v9, v29, v57);
  if ( lstrcmpA(v76, (LPCSTR)(*(_DWORD *)(a2 + 12) + 1118)) )
  {
    StringCchCopyA(v76, v32, v60);
    StringCchCopyA(v76, v34, v62);
    MultiByteToWideChar(0, 0, v76, -1, WideCharStr, 80);
    v80 = 0;
    StringCchCopyW(WideCharStr, v35, v63);
    v10 = (wchar_t *)(a3 + 958);
  }
  else
  {
    StringCchCopyA((STRSAFE_LPSTR)(*(_DWORD *)(a2 + 12) + 1118), v32, v60);
    v10 = (wchar_t *)(*(_DWORD *)(a2 + 12) + 958);
  }
  StringCchCopyW(v10, v33, v61);
  if ( lstrcmpA(v75, (LPCSTR)(*(_DWORD *)(a2 + 12) + 1326)) )
  {
    StringCchCopyA(v75, v36, v64);
    StringCchCopyA(v75, v38, v66);
    MultiByteToWideChar(0, 0, v75, -1, WideCharStr, 64);
    WideCharStr[63] = 0;
    StringCchCopyW(WideCharStr, v39, v67);
    v11 = (wchar_t *)(a3 + 1198);
  }
  else
  {
    StringCchCopyA((STRSAFE_LPSTR)(*(_DWORD *)(a2 + 12) + 1326), v36, v64);
    v11 = (wchar_t *)(*(_DWORD *)(a2 + 12) + 1198);
  }
  StringCchCopyW(v11, v37, v65);
  v12 = *(_DWORD *)(a2 + 4);
  if ( v12 )
  {
    if ( lstrcmpA((LPCSTR)(v12 + 342), (LPCSTR)(*(_DWORD *)(a2 + 12) + 1550)) )
    {
      StringCchCopyA((STRSAFE_LPSTR)(*(_DWORD *)(a2 + 4) + 342), v40, v68);
      StringCchCopyA((STRSAFE_LPSTR)(*(_DWORD *)(a2 + 4) + 342), v42, v70);
      MultiByteToWideChar(0, 0, (LPCCH)(*(_DWORD *)(a2 + 4) + 342), -1, WideCharStr, 80);
      v80 = 0;
      StringCchCopyW(WideCharStr, v43, v71);
      v13 = (wchar_t *)(a3 + 1390);
    }
    else
    {
      StringCchCopyA((STRSAFE_LPSTR)(*(_DWORD *)(a2 + 12) + 1550), v40, v68);
      v13 = (wchar_t *)(*(_DWORD *)(a2 + 12) + 1390);
    }
    StringCchCopyW(v13, v41, v69);
  }
  else
  {
    *(_BYTE *)(a3 + 1550) = 0;
    *(_BYTE *)(*(_DWORD *)(a2 + 12) + 1550) = 0;
    *(_WORD *)(a3 + 1390) = 0;
    *(_WORD *)(*(_DWORD *)(a2 + 12) + 1390) = 0;
  }
  *(_DWORD *)(a3 + 1630) = *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1630);
  *(_DWORD *)(a3 + 1634) = *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1634);
  *(_DWORD *)(a3 + 1638) = *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1638);
  *(_DWORD *)(a3 + 1642) = *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1642);
  *(_DWORD *)(a3 + 1646) = *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1646);
  *(_DWORD *)(a3 + 1650) = *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1650);
  v14 = *(_DWORD *)(a2 + 12);
  *(_DWORD *)(a3 + 1654) = *(_DWORD *)(v14 + 1654);
  *(_DWORD *)(a3 + 1658) = *(_DWORD *)(v14 + 1658);
  result = 1674;
  *(_DWORD *)(a3 + 1662) = *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1662);
  *(_DWORD *)(a3 + 1666) = *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1666);
  *(_DWORD *)(a3 + 1670) = *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1670);
  return result;
}
