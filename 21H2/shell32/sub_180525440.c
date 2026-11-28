/*
 * XREFs of sub_180525440 @ 0x180525440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180525440(__int64 a1, _WORD *a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 44) )
  {
    v4 = 0;
    if ( (*(_BYTE *)(a1 + 60) & 1) != 0 && a2 && *a2 )
    {
      v6 = 0LL;
      v4 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, __int64, void *, __int64 *))(**(_QWORD **)(a1 + 104) + 48LL))(
             *(_QWORD *)(a1 + 104),
             a2,
             a3,
             &unk_18061B788,
             &v6);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, __int64, int))(**(_QWORD **)(a1 + 48) + 24LL))(
               *(_QWORD *)(a1 + 48),
               v6,
               &unk_180650600,
               -1LL,
               0x10000000);
      sub_1800056F0(&v6);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
