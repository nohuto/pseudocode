/*
 * XREFs of sub_18047DD48 @ 0x18047DD48
 * Callers:
 *     sub_1804815F0 @ 0x1804815F0 (sub_1804815F0.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_18006B210 @ 0x18006B210 (sub_18006B210.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047DD48(__int64 a1, __int64 a2)
{
  int **v4; // rsi
  int v5; // ebx
  int v6; // edi

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  v4 = (int **)(a1 + 16);
  v5 = 0;
  if ( *(_QWORD *)(a1 + 16) || sub_180035524((__int64 *)(a1 + 16), 128LL) )
  {
    v6 = sub_1800FE694((__int64 *)(a1 + 16), a2);
    if ( v6 >= 0 )
    {
      if ( *v4 )
        v5 = **v4;
      if ( v5 > 50 )
        sub_18006B210(*(_QWORD *)(a1 + 32), 0);
    }
  }
  else
  {
    v6 = -2147024882;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
  return (unsigned int)v6;
}
