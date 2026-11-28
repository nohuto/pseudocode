/*
 * XREFs of sub_1802D8680 @ 0x1802D8680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1802D8720 @ 0x1802D8720 (sub_1802D8720.c)
 */

__int64 __fastcall sub_1802D8680(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // rax
  unsigned int v9; // [rsp+58h] [rbp+20h] BYREF

  v6 = sub_1802D8720(a1, &v9);
  if ( v6 >= 0 )
  {
    v6 = -2147024809;
    if ( a2 < v9 )
    {
      v6 = 0;
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
      v7 = sub_180040E20(*(_QWORD *)(a1 + 48), a2);
      *(_OWORD *)a3 = *(_OWORD *)v7;
      *(_DWORD *)(a3 + 16) = *(_DWORD *)(v7 + 16);
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    }
  }
  return (unsigned int)v6;
}
