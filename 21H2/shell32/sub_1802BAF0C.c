/*
 * XREFs of sub_1802BAF0C @ 0x1802BAF0C
 * Callers:
 *     sub_1802BC314 @ 0x1802BC314 (sub_1802BC314.c)
 *     sub_1802BD3BC @ 0x1802BD3BC (sub_1802BD3BC.c)
 *     sub_1804746C0 @ 0x1804746C0 (sub_1804746C0.c)
 * Callees:
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 */

__int64 __fastcall sub_1802BAF0C(int a1, UINT a2)
{
  int SystemMetricsForDpi; // edi
  unsigned int v4; // r8d
  __int64 v5; // rdx
  int v6; // esi
  int v8; // [rsp+30h] [rbp+8h] BYREF

  SystemMetricsForDpi = GetSystemMetricsForDpi(11, a2);
  v4 = SystemMetricsForDpi / 2;
  v5 = (unsigned int)((3 * SystemMetricsForDpi) >> 31);
  v6 = 3 * SystemMetricsForDpi / 2;
  if ( a1 >= SystemMetricsForDpi / 2 )
  {
    if ( a1 >= SystemMetricsForDpi )
    {
      if ( a1 > v6 )
      {
        LODWORD(v5) = 3 * SystemMetricsForDpi % 2;
        if ( (unsigned int)SHGetCurColorRes(2LL, v5) >= 0x18 )
        {
          v8 = 256;
          sub_180079C90(0LL, &v8, 0LL);
          return (unsigned int)(SystemMetricsForDpi + (a1 - v6) * (2 * v6 - SystemMetricsForDpi) / (v8 - v6));
        }
        else
        {
          return (unsigned int)(3 * SystemMetricsForDpi / 2);
        }
      }
      else
      {
        return (unsigned int)SystemMetricsForDpi;
      }
    }
  }
  else
  {
    return (unsigned int)-1;
  }
  return v4;
}
