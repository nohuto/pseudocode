/*
 * XREFs of sub_1804B15CC @ 0x1804B15CC
 * Callers:
 *     sub_1804B1690 @ 0x1804B1690 (sub_1804B1690.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

__int64 (__fastcall **__fastcall sub_1804B15CC(_QWORD *a1))(LPVOID lpMem)
{
  unsigned int v2; // edi
  _QWORD *v3; // rsi
  __int64 (__fastcall **result)(LPVOID); // rax
  void *v5; // rcx

  *a1 = &off_1805C4850;
  v2 = 0;
  v3 = a1 + 4;
  do
  {
    if ( *v3 )
      sub_18002BDEC((void **)&a1[(int)v2 + 4]);
    ++v2;
    ++v3;
  }
  while ( v2 < 0xC );
  `eh vector destructor iterator'((char *)a1 + 32, 8LL, 12LL, (void (*)(void *))FreeIconList);
  result = &off_1805C4860;
  *a1 = &off_1805C4860;
  v5 = (void *)a1[2];
  if ( v5 )
  {
    sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180437C20, 0LL);
    a1[2] = 0LL;
    result = (__int64 (__fastcall **)(LPVOID))sub_180054C10(0LL);
    a1[2] = 0LL;
  }
  return result;
}
