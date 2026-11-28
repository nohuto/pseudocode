/*
 * XREFs of sub_1804BC4A0 @ 0x1804BC4A0
 * Callers:
 *     sub_1804BC3E4 @ 0x1804BC3E4 (sub_1804BC3E4.c)
 *     sub_1804BCF80 @ 0x1804BCF80 (sub_1804BCF80.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 */

__int64 __fastcall sub_1804BC4A0(__int64 a1, const WCHAR *a2, WCHAR *a3)
{
  const WCHAR *FileNameW; // rbp
  int v6; // ebx

  FileNameW = PathFindFileNameW(a2);
  v6 = -2147024809;
  if ( CompareStringOrdinal(FileNameW, 2, L"$R", -1, 1) == 2 )
  {
    v6 = sub_180092E30(a3, 260LL, (__int64)a2);
    if ( v6 >= 0 )
    {
      if ( PathRemoveFileSpecW(a3) )
      {
        v6 = PathCchAppend(a3, 0x104uLL, L"$I");
        if ( v6 >= 0 )
          return (unsigned int)sub_1800AF960(a3, 260LL, (__int64)(FileNameW + 2));
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v6;
}
