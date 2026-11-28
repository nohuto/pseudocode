/*
 * XREFs of sub_1801372D8 @ 0x1801372D8
 * Callers:
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18020628C @ 0x18020628C (sub_18020628C.c)
 *     sub_18027C51C @ 0x18027C51C (sub_18027C51C.c)
 */

char sub_1801372D8()
{
  _DWORD *v0; // rax
  int v1; // ecx
  int v2; // r8d
  int v3; // r9d
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v0 = (_DWORD *)sub_18027C51C();
  if ( *v0 > 5u )
  {
    LOBYTE(v0) = sub_180088F14((__int64)v0, 0x400000000000LL);
    if ( (_BYTE)v0 )
    {
      v5 = 0x1000000LL;
      LOBYTE(v0) = sub_18020628C(v1, (unsigned int)&unk_180643E19, v2, v3, (__int64)&v5);
    }
  }
  return (char)v0;
}
