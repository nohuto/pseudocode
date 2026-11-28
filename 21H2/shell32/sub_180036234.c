/*
 * XREFs of sub_180036234 @ 0x180036234
 * Callers:
 *     sub_1800360C8 @ 0x1800360C8 (sub_1800360C8.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804F5CD0 @ 0x1804F5CD0 (sub_1804F5CD0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800362D8 @ 0x1800362D8 (sub_1800362D8.c)
 *     sub_1800369A8 @ 0x1800369A8 (sub_1800369A8.c)
 */

void __fastcall sub_180036234(__int64 a1)
{
  __int64 v2; // rax
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d

  if ( !*(_BYTE *)(a1 + 1085) )
  {
    *(_BYTE *)(a1 + 1085) = 1;
    v2 = SHCORE_188(sub_18004BE20, 0LL, 134217856LL, 0x80000000LL, 0LL, a1);
    *(_QWORD *)(a1 + 8) = v2;
    sub_1800369A8(a1 + 48, v2);
    SetTimer(*(HWND *)(a1 + 8), 1uLL, 0x2710u, 0LL);
    sub_180018090((__int64 *)(a1 + 40));
    sub_1800362D8(v4, v3, v5, v6, a1, (void **)(a1 + 40));
  }
}
