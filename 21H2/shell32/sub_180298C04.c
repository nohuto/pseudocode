/*
 * XREFs of sub_180298C04 @ 0x180298C04
 * Callers:
 *     sub_18029841C @ 0x18029841C (sub_18029841C.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

signed int __fastcall sub_180298C04(HANDLE hFile, _QWORD *a2)
{
  SIZE_T v2; // rdi
  __int64 v5; // r14
  HLOCAL v6; // rbx
  signed int result; // eax

  v2 = 1056LL;
  *a2 = 0LL;
  v5 = 1024LL;
  v6 = LocalAlloc(0x40u, 0x420uLL);
  if ( v6 )
  {
    while ( !GetFileInformationByHandleEx(hFile, FileStreamInfo, v6, v2) )
    {
      result = sub_1800B4744();
      if ( result == -2147024662 )
      {
        v2 += v5;
        v6 = LocalReAlloc(v6, v2, 0x42u);
        v5 *= 2LL;
        result = v6 == 0LL ? 0x8007000E : 0;
        if ( v6 )
          continue;
      }
      goto LABEL_8;
    }
    result = 0;
  }
  else
  {
    result = -2147024882;
  }
LABEL_8:
  if ( result < 0 )
    v6 = 0LL;
  *a2 = v6;
  return result;
}
