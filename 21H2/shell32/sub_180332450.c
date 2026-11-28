/*
 * XREFs of sub_180332450 @ 0x180332450
 * Callers:
 *     sub_180325300 @ 0x180325300 (sub_180325300.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     unknown_libname_942 @ 0x180323124 (unknown_libname_942.c)
 *     sub_1803231B4 @ 0x1803231B4 (sub_1803231B4.c)
 */

__int64 __fastcall sub_180332450(__int64 a1)
{
  void **v1; // rdi
  _QWORD *v3; // rax
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)(a1 + 328);
  if ( *(_QWORD *)(a1 + 328) )
  {
    return 0;
  }
  else
  {
    v3 = sub_180114470(0x18uLL);
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      *((_DWORD *)v3 + 5) = -1;
      *((_DWORD *)v3 + 4) = 1015222895;
    }
    *v1 = v3;
    if ( v3 )
    {
      v6 = a1;
      v4 = sub_1803231B4((__int64)v3, &v6);
      if ( v4 < 0 )
        unknown_libname_942(v1);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
