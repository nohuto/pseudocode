/*
 * XREFs of sub_1800AB800 @ 0x1800AB800
 * Callers:
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 *     sub_18028DA6C @ 0x18028DA6C (sub_18028DA6C.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_1800AB874 @ 0x1800AB874 (sub_1800AB874.c)
 *     sub_1800AC354 @ 0x1800AC354 (sub_1800AC354.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1800AB800(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  LPVOID v4; // rbx
  __int64 v5; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 && (v4 = CoTaskMemAlloc(0x81uLL)) != 0LL )
  {
    v5 = sub_1800AC354(v2);
    sub_1800AB874(v2, v5, v4);
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  if ( v4 )
    return 0LL;
  sub_1800D1940(
    retaddr,
    175LL,
    "onecoreuap\\internal\\shell\\inc\\private\\TelemetryCorrelationVectorServiceProvider.h",
    2147942414LL);
  return 2147942414LL;
}
