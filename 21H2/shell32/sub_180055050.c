/*
 * XREFs of sub_180055050 @ 0x180055050
 * Callers:
 *     sub_180054F50 @ 0x180054F50 (sub_180054F50.c)
 * Callees:
 *     sub_1800550B0 @ 0x1800550B0 (sub_1800550B0.c)
 */

unsigned __int64 __fastcall sub_180055050(_QWORD *a1)
{
  ULONGLONG TickCount64; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v4; // rcx
  bool v5; // cf
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  TickCount64 = GetTickCount64();
  result = sub_1800550B0(TickCount64, a1[4], &v6);
  if ( (result & 0x80000000) == 0LL )
  {
    result = -1LL;
    v4 = a1[1] + v6;
    v5 = v4 < a1[1];
    if ( v4 >= a1[1] )
      result = a1[1] + v6;
    a1[1] = result;
    if ( !v5 )
    {
      result /= ++a1[3];
      a1[2] = result;
    }
  }
  return result;
}
