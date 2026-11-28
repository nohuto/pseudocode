/*
 * XREFs of sub_1800339C0 @ 0x1800339C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180033A74 @ 0x180033A74 (sub_180033A74.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800339C0(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 *v7; // rsi
  __int64 v8; // rax

  if ( a2 != 1 )
    return 2147745899LL;
  if ( (a3 & 0xFFFFFFF9) != 0 )
    return 2147942487LL;
  v7 = (__int64 *)(a1 + 904);
  v8 = *(_QWORD *)(a1 + 904);
  if ( a4 != v8 )
  {
    sub_180035558(a1 + 904);
    *v7 = a4;
    v8 = a4;
    if ( a4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
      v8 = *v7;
    }
  }
  if ( v8 )
  {
    *(_DWORD *)(a1 + 912) = 1;
    *(_DWORD *)(a1 + 916) = a3;
    if ( (a3 & 2) != 0 )
      sub_180033A74(a1 - 80, 1LL);
  }
  else
  {
    *(_DWORD *)(a1 + 916) = 0;
    *(_DWORD *)(a1 + 912) = 0;
  }
  return 0LL;
}
