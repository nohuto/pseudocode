/*
 * XREFs of sub_1804DBAE0 @ 0x1804DBAE0
 * Callers:
 *     sub_1804DEADC @ 0x1804DEADC (sub_1804DEADC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_1804DBAE0(LPWSTR lpsz, __int64 a2, const WCHAR *a3)
{
  LPWSTR FileNameW; // rax
  int v5; // edi

  FileNameW = PathFindFileNameW(a3);
  v5 = sub_180092E30(lpsz, 260LL, (__int64)FileNameW);
  if ( v5 >= 0 )
  {
    PathRemoveExtensionW(lpsz);
    CharLowerW(lpsz);
    CharUpperBuffW(lpsz, 1u);
  }
  return (unsigned int)v5;
}
