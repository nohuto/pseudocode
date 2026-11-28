/*
 * XREFs of sub_180256EE8 @ 0x180256EE8
 * Callers:
 *     sub_180257208 @ 0x180257208 (sub_180257208.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180258174 @ 0x180258174 (sub_180258174.c)
 */

__int64 *__fastcall sub_180256EE8(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // r8

  *a1 = 0LL;
  v4 = sub_180114470(0x148uLL);
  v5 = v4;
  if ( v4 )
  {
    sub_180041C94((__int64)v4);
    LOBYTE(v6) = *(_DWORD *)(a2 + 32) != 0;
    sub_180258174(v5 + 2, a2, v6);
    v5[2] = off_1805C9918;
    *v5 = &off_1805D7640;
    if ( *a1 )
      sub_18005FD40(*a1);
    *a1 = (__int64)v5;
  }
  return a1;
}
