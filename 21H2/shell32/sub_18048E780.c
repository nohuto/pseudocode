/*
 * XREFs of sub_18048E780 @ 0x18048E780
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18048B100 @ 0x18048B100 (sub_18048B100.c)
 *     sub_18048B750 @ 0x18048B750 (sub_18048B750.c)
 */

__int64 __fastcall sub_18048E780(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  __int64 result; // rax
  int v8; // eax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  result = sub_18048B750(*(_QWORD *)(a1 + 40), a2, &v9);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 56LL))(
               *(_QWORD *)(a1 + 48),
               v9,
               a3);
    if ( (int)result >= 0 )
    {
      v8 = 1;
      if ( a3 == 1 )
      {
        if ( a4 != 2 )
          v8 = -1;
        *(_DWORD *)(a1 + 72) += v8;
        if ( HIDWORD(v9) )
          *(_DWORD *)(a1 + 80) += v8;
      }
      else
      {
        if ( a4 != 2 )
          v8 = -1;
        *(_DWORD *)(a1 + 76) += v8;
        if ( HIDWORD(v9) )
          *(_DWORD *)(a1 + 84) += v8;
      }
      result = sub_18048B100(a1 + 8, a3, (int *)&v9);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(
                 *(_QWORD *)(a1 + 56),
                 a3,
                 (unsigned int)v9);
    }
  }
  return result;
}
