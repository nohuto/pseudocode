/*
 * XREFs of sub_180501C78 @ 0x180501C78
 * Callers:
 *     sub_1804F87D0 @ 0x1804F87D0 (sub_1804F87D0.c)
 * Callees:
 *     sub_180502090 @ 0x180502090 (sub_180502090.c)
 */

__int64 __fastcall sub_180501C78(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  int SystemMetrics; // eax
  int v6; // eax

  if ( *(_QWORD *)(a1 + 16) && a2 > 0 )
  {
    result = sub_180502090(a1, (unsigned int)(a2 - 1), a3);
    if ( (int)result < 0 )
    {
      result = 1LL;
      *(_OWORD *)a3 = 0LL;
    }
  }
  else
  {
    SystemMetrics = GetSystemMetrics(76);
    *(_DWORD *)(a3 + 8) = SystemMetrics;
    *(_DWORD *)a3 = SystemMetrics;
    v6 = GetSystemMetrics(77);
    *(_DWORD *)(a3 + 12) = v6;
    *(_DWORD *)(a3 + 4) = v6;
    *(_DWORD *)(a3 + 8) += GetSystemMetrics(78);
    *(_DWORD *)(a3 + 12) += GetSystemMetrics(79);
    return 0LL;
  }
  return result;
}
