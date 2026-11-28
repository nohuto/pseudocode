/*
 * XREFs of sub_1801FD794 @ 0x1801FD794
 * Callers:
 *     SHInvokePrinterCommandW @ 0x1801FEA00 (SHInvokePrinterCommandW.c)
 * Callees:
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 */

__int64 __fastcall sub_1801FD794(LPCWSTR lpString, const WCHAR *a2, _QWORD *a3)
{
  const WCHAR *v3; // rbp
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rsi
  int v9; // eax
  _WORD *v10; // rbx
  int v11; // edi
  __int64 result; // rax
  HLOCAL hMem; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  if ( !a2 )
    v3 = &pszStart;
  v6 = lstrlenW(v3);
  v7 = (unsigned int)(v6 + lstrlenW(lpString) + 1);
  v8 = (int)v7;
  v9 = sub_180054DC0(v7, 64, (int)v7, &hMem);
  v10 = hMem;
  v11 = v9;
  if ( v9 < 0
    || (v11 = sub_180092E30(hMem, v8, (__int64)lpString), v11 < 0)
    || (v11 = sub_1800AF960(v10, v8, (__int64)v3), v11 < 0) )
  {
    LocalFree(v10);
    v10 = 0LL;
  }
  result = (unsigned int)v11;
  *a3 = v10;
  return result;
}
