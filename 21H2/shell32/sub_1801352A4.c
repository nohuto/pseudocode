/*
 * XREFs of sub_1801352A4 @ 0x1801352A4
 * Callers:
 *     sub_180454094 @ 0x180454094 (sub_180454094.c)
 * Callees:
 *     sub_180078558 @ 0x180078558 (sub_180078558.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18020628C @ 0x18020628C (sub_18020628C.c)
 */

char __fastcall sub_1801352A4(__int64 a1)
{
  _DWORD *v1; // rax
  int v2; // ecx
  int v3; // r8d
  int v4; // r9d
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_DWORD *)sub_180078558(a1);
  if ( *v1 > 5u )
  {
    LOBYTE(v1) = sub_180088F14((__int64)v1, 0x400000000000LL);
    if ( (_BYTE)v1 )
    {
      v6 = 0x2000000LL;
      LOBYTE(v1) = sub_18020628C(v2, (unsigned int)&unk_180642BFE, v3, v4, (__int64)&v6);
    }
  }
  return (char)v1;
}
