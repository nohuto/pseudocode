/*
 * XREFs of sub_1803F5940 @ 0x1803F5940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F5940(__int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // edx
  int v4; // edx
  __int64 (*v5)(void); // rax

  result = 2147500033LL;
  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return result;
      v5 = *(__int64 (**)(void))(**(_QWORD **)(a1 + 72) + 96LL);
    }
    else
    {
      v5 = *(__int64 (**)(void))(**(_QWORD **)(a1 + 72) + 88LL);
    }
  }
  else
  {
    v5 = *(__int64 (**)(void))(**(_QWORD **)(a1 + 72) + 80LL);
  }
  return v5();
}
