/*
 * XREFs of sub_1802DCCB4 @ 0x1802DCCB4
 * Callers:
 *     SHELL32_SHStartNetConnectionDialogW @ 0x1802CC2F0 (SHELL32_SHStartNetConnectionDialogW.c)
 *     SHELL32_12 @ 0x1802DCD90 (SHELL32_12.c)
 *     SHELL32_271 @ 0x1802DCE30 (SHELL32_271.c)
 *     sub_180479890 @ 0x180479890 (sub_180479890.c)
 *     sub_1804798B0 @ 0x1804798B0 (sub_1804798B0.c)
 *     sub_18047B890 @ 0x18047B890 (sub_18047B890.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_1802DCCB4(__int64 a1, __int64 a2, LONG a3, __int64 a4)
{
  char v7; // r15
  int v8; // esi
  tagPOINT *v9; // rbx
  void *pData; // [rsp+20h] [rbp-28h] BYREF

  v7 = a1;
  v8 = sub_1800484CC(a1, 64, 0x220uLL, &pData);
  if ( v8 >= 0 )
  {
    v9 = (tagPOINT *)pData;
    *(_QWORD *)pData = a2;
    v9[66].x = a3;
    LOBYTE(v9[66].y) = v7;
    if ( a4 )
      sub_180092E30(&v9[1], 260LL, a4);
    GetCursorPos(v9 + 67);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)sub_1802DCB80, v9, 0xCu, 0LL) )
      LocalFree(v9);
  }
  return (unsigned int)v8;
}
