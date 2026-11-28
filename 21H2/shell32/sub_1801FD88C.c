/*
 * XREFs of sub_1801FD88C @ 0x1801FD88C
 * Callers:
 *     SHInvokePrinterCommandW @ 0x1801FEA00 (SHInvokePrinterCommandW.c)
 * Callees:
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 */

__int64 __fastcall sub_1801FD88C(const WCHAR *a1, _QWORD *a2)
{
  HLOCAL v2; // rbx
  int v3; // edi
  unsigned __int64 v6; // rbp
  __int64 v7; // rcx
  _WORD *v8; // rcx
  int v9; // eax
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = 0;
  hMem = 0LL;
  if ( !a1 )
    goto LABEL_11;
  if ( (unsigned __int64)a1 >= 0x10000 )
  {
    v6 = lstrlenW(a1) + 2;
    v3 = sub_180054DC0(v7, 64, v6, &hMem);
    if ( v3 >= 0 )
    {
      v2 = hMem;
      v8 = hMem;
      *(_WORD *)hMem = 110;
      v9 = sub_1800AF960(v8, v6, (__int64)a1);
      goto LABEL_7;
    }
LABEL_9:
    v2 = hMem;
LABEL_10:
    LocalFree(v2);
    v2 = 0LL;
    goto LABEL_11;
  }
  v3 = sub_180054DC0((__int64)a1, 64, 0xCuLL, &hMem);
  if ( v3 < 0 )
    goto LABEL_9;
  v11 = (int)a1;
  v2 = hMem;
  v9 = sub_180093F10((char *)hMem, 12LL, (const char *)L"%c%d", 105LL, v11);
LABEL_7:
  v3 = v9;
  if ( v9 < 0 )
    goto LABEL_10;
LABEL_11:
  result = (unsigned int)v3;
  *a2 = v2;
  return result;
}
