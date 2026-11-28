/*
 * XREFs of sub_18002B9A0 @ 0x18002B9A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BE78 @ 0x18002BE78 (sub_18002BE78.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_18002B9A0(__int64 a1, _WORD *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbx

  if ( *(_DWORD *)(a1 + 72) )
    return 2147680512LL;
  if ( !*a2 )
    return 2147942487LL;
  v3 = a1 - 8;
  v4 = sub_1800B8AC0(0x238uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)v4 = off_1805BDF40;
    *(_QWORD *)(v4 + 16) = v3;
    *(_DWORD *)(v4 + 24) = 1;
    *(_DWORD *)(v4 + 560) = 1;
    sub_180092E30(v4 + 40, 260LL, a2);
  }
  else
  {
    v5 = 0LL;
  }
  return sub_18002BE78(v3, v5);
}
