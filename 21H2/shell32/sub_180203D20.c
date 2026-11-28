/*
 * XREFs of sub_180203D20 @ 0x180203D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AB874 @ 0x1800AB874 (sub_1800AB874.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180203D20(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _BYTE *v4; // rax
  _BYTE *v5; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 && (v4 = CoTaskMemAlloc(0x81uLL), (v5 = v4) != 0LL) )
    sub_1800AB874(v2, _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 136), 0LL), v4);
  else
    v5 = 0LL;
  *a2 = v5;
  if ( v5 )
    return 0LL;
  sub_1800D1940(
    (int)retaddr,
    183,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\TelemetryCorrelationVectorServiceProvider.h",
    -2147024882);
  return 2147942414LL;
}
