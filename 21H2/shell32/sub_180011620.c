/*
 * XREFs of sub_180011620 @ 0x180011620
 * Callers:
 *     sub_180011570 @ 0x180011570 (sub_180011570.c)
 *     sub_180161F40 @ 0x180161F40 (sub_180161F40.c)
 *     ?dtor$6@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA @ 0x180161F56 (-dtor$6@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA.c)
 *     sub_1802C9630 @ 0x1802C9630 (sub_1802C9630.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180011620(_QWORD *a1)
{
  OLECHAR *v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx

  *a1 = off_1805AEFF0;
  a1[1] = off_1805AEFA8;
  a1[2] = off_1805AEF50;
  a1[3] = off_1805AEF30;
  v2 = (OLECHAR *)a1[5];
  if ( v2 )
    SysFreeString(v2);
  v3 = a1[4];
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = (void *)a1[7];
  if ( v4 )
  {
    sub_180049370(v4);
    a1[7] = 0LL;
  }
}
