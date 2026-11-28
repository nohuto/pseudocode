/*
 * XREFs of sub_18045F5C8 @ 0x18045F5C8
 * Callers:
 *     sub_18045EB64 @ 0x18045EB64 (sub_18045EB64.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     sub_180232B84 @ 0x180232B84 (sub_180232B84.c)
 *     sub_18045F46C @ 0x18045F46C (sub_18045F46C.c)
 */

__int64 __fastcall sub_18045F5C8(__int64 a1)
{
  int v2; // esi

  v2 = -2147024882;
  if ( *(_DWORD *)(a1 + 440) )
  {
    v2 = sub_180232B84(a1 + 392, (__int64 *)(a1 + 424));
    if ( v2 >= 0 )
    {
      memset((void *)(a1 + 24), 0, 0xA0uLL);
      *(_QWORD *)(a1 + 28) = *(_QWORD *)a1;
      *(_QWORD *)(a1 + 36) = hInstance;
      *(_DWORD *)(a1 + 24) = 160;
      *(_DWORD *)(a1 + 44) = 7176;
      *(_DWORD *)(a1 + 48) = 8;
      *(_DWORD *)(a1 + 96) = 2;
      *(_QWORD *)(a1 + 52) = 49890LL;
      *(_QWORD *)(a1 + 68) = 49891LL;
      *(_QWORD *)(a1 + 164) = sub_18045F8D0;
      *(_QWORD *)(a1 + 172) = a1;
      sub_18045F46C(a1);
    }
  }
  return (unsigned int)v2;
}
