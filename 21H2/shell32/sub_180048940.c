/*
 * XREFs of sub_180048940 @ 0x180048940
 * Callers:
 *     sub_180048568 @ 0x180048568 (sub_180048568.c)
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 * Callees:
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 *     sub_1800489E4 @ 0x1800489E4 (sub_1800489E4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180048940(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rbp
  __int64 v6; // rbx

  v4 = (int)a2;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 8))(
             *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2),
             *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2 + 8),
             *(_QWORD *)(a1 + 16)) > 0 )
      {
        **(_QWORD **)(a1 + 32) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v4);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v4) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v4 + 8);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v4 + 8) = **(_QWORD **)(a1 + 32);
      }
    }
    else
    {
      v6 = (unsigned int)((int)a3 / 2);
      sub_180048940(a1, a2, v6);
      sub_180048940(a1, (unsigned int)(v6 + v4), a3 - (unsigned int)v6);
      sub_1800489E4(a1, (unsigned int)v4, a3);
    }
  }
}
