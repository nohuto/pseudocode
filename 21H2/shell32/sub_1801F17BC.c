/*
 * XREFs of sub_1801F17BC @ 0x1801F17BC
 * Callers:
 *     sub_1801EDF40 @ 0x1801EDF40 (sub_1801EDF40.c)
 *     sub_1801F2B40 @ 0x1801F2B40 (sub_1801F2B40.c)
 * Callees:
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801142B8 (__report_rangecheckfailure.c)
 *     sub_1801F23E4 @ 0x1801F23E4 (sub_1801F23E4.c)
 *     sub_1801F480C @ 0x1801F480C (sub_1801F480C.c)
 */

__int64 __fastcall sub_1801F17BC(__int64 a1, __int64 a2, int a3)
{
  int v5; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  bool v8; // zf
  __int16 v9; // ax
  int v10; // eax
  struct _SHFILEOPSTRUCTW v12; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  v5 = sub_1801F480C(a1 + 132, pszPath);
  if ( v5 >= 0
    && PathFileExistsW(pszPath)
    && ((*(_DWORD *)(a2 + 4) & 0x400) != 0
     || sub_1800E7798(hInstance, (LPCWSTR)0x405, *(HWND *)(a2 + 8), sub_1801FC3C0, 0LL) == 6) )
  {
    v5 = PathCchAppend(pszPath, 0x104uLL, L"*.*");
    if ( v5 >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( pszPath[v6] );
      v7 = 2 * v6 + 2;
      if ( v7 >= 0x20A )
        _report_rangecheckfailure();
      *(WCHAR *)((char *)pszPath + v7) = 0;
      v8 = (*(_DWORD *)(a2 + 4) & 0x400) == 0;
      *(_OWORD *)&v12.pFrom = (unsigned __int64)pszPath;
      v9 = 16;
      *(_OWORD *)&v12.hwnd = 0LL;
      v12.wFunc = 3;
      memset(&v12.fFlags, 0, 24);
      v12.fFlags = 16;
      if ( !v8 )
      {
        v9 = 20;
        v12.fFlags = 20;
      }
      if ( a3 )
        v12.fFlags = v9 | 0x40;
      v12.hwnd = *(HWND *)(a2 + 8);
      v10 = STORAGE_SHFileOperation(&v12);
      v5 = v10;
      if ( v10 > 0 )
        v5 = (unsigned __int16)v10 | 0x80070000;
      if ( PathRemoveFileSpecW(pszPath) )
        sub_1801F23E4(pszPath);
    }
  }
  return (unsigned int)v5;
}
