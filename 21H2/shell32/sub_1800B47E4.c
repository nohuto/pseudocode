/*
 * XREFs of sub_1800B47E4 @ 0x1800B47E4
 * Callers:
 *     sub_1800A8640 @ 0x1800A8640 (sub_1800A8640.c)
 *     sub_180502614 @ 0x180502614 (sub_180502614.c)
 * Callees:
 *     sub_180037090 @ 0x180037090 (sub_180037090.c)
 *     sub_1800692C0 @ 0x1800692C0 (sub_1800692C0.c)
 *     sub_1800B4390 @ 0x1800B4390 (sub_1800B4390.c)
 *     sub_1800B4778 @ 0x1800B4778 (sub_1800B4778.c)
 *     sub_1800B5290 @ 0x1800B5290 (sub_1800B5290.c)
 *     sub_1800B80DC @ 0x1800B80DC (sub_1800B80DC.c)
 *     sub_1800D0B10 @ 0x1800D0B10 (sub_1800D0B10.c)
 *     sub_1800D13B0 @ 0x1800D13B0 (sub_1800D13B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805049C0 @ 0x1805049C0 (sub_1805049C0.c)
 */

__int64 __fastcall sub_1800B47E4(__int64 a1, unsigned int a2, int a3, int a4, _QWORD *a5)
{
  HRESULT v9; // edi
  __int64 v10; // rcx
  int v11; // r8d
  HDC DC; // rbx
  HWND DesktopWindow; // rax
  __int16 *v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rcx
  WCHAR pszPath[264]; // [rsp+40h] [rbp-258h] BYREF

  *a5 = 0LL;
  v9 = sub_1800B80DC();
  if ( v9 < 0 )
    return (unsigned int)v9;
  v9 = sub_1800B4390(a1 + 472, a2, a3, a4, pszPath);
  if ( v9 < 0 )
    return (unsigned int)v9;
  v9 = -2147024894;
  if ( !PathFileExistsW(pszPath) )
    return (unsigned int)v9;
  if ( !*(_BYTE *)(a1 + 60) || (v15 = sub_180037090(), PathFileExistsW((LPCWSTR)v15)) && sub_1800692C0(a1, pszPath) )
  {
    v10 = *(_QWORD *)(a1 + 64);
    if ( !v10 )
    {
      v9 = -2147467259;
      goto LABEL_8;
    }
    if ( !sub_1800B4778(v10, a2, a3, a4) )
    {
      v16 = *(_QWORD *)(a1 + 64);
      LOBYTE(v11) = 1;
      v9 = sub_1800D0B10(v16, (unsigned int)pszPath, v11, 0, 1);
      if ( v9 < 0 )
        goto LABEL_8;
      *(_DWORD *)(v16 + 624) = a4;
    }
    DC = GetDC(0LL);
    v9 = sub_1800B5290(*(_QWORD *)(a1 + 64), (_DWORD)DC, a2, a3, 1, (__int64)a5, 0LL);
    DesktopWindow = GetDesktopWindow();
    ReleaseDC(DesktopWindow, DC);
  }
LABEL_8:
  *(_BYTE *)(a1 + 60) = 0;
  if ( v9 < 0 )
  {
    v17 = *(_QWORD *)(a1 + 64);
    if ( v17 )
    {
      *(_DWORD *)(v17 + 624) = 4;
      sub_1800D13B0(v17);
      sub_1805049C0(a1);
    }
  }
  return (unsigned int)v9;
}
