/*
 * XREFs of sub_1802BC314 @ 0x1802BC314
 * Callers:
 *     sub_1802BD3BC @ 0x1802BD3BC (sub_1802BD3BC.c)
 * Callees:
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     sub_1802BAF0C @ 0x1802BAF0C (sub_1802BAF0C.c)
 */

__int64 __fastcall sub_1802BC314(int a1)
{
  __int64 v2; // rcx
  int SystemMetrics; // r8d
  __int64 v5; // rdx
  UINT DpiForSystem; // eax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  SystemMetrics = GetSystemMetrics(11);
  if ( a1 <= SystemMetrics / 2 )
    return 0xFFFFFFFFLL;
  if ( a1 < SystemMetrics )
    return 1LL;
  if ( a1 == SystemMetrics )
    return 0xFFFFFFFFLL;
  v5 = (unsigned int)((3 * SystemMetrics) >> 31);
  if ( a1 <= 3 * SystemMetrics / 2 )
    return 0LL;
  LODWORD(v5) = 3 * SystemMetrics % 2;
  if ( (unsigned int)SHGetCurColorRes(v2, v5) >= 0x18
    && (v7 = 48,
        sub_180079C90(0LL, &v7, 0LL),
        DpiForSystem = GetDpiForSystem(),
        (unsigned int)sub_1802BAF0C(a1, DpiForSystem) != v7) )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return 2LL;
  }
}
