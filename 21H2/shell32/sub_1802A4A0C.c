/*
 * XREFs of sub_1802A4A0C @ 0x1802A4A0C
 * Callers:
 *     sub_1802A55B8 @ 0x1802A55B8 (sub_1802A55B8.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A4810 @ 0x1802A4810 (sub_1802A4810.c)
 *     sub_1802A53A4 @ 0x1802A53A4 (sub_1802A53A4.c)
 */

void __fastcall sub_1802A4A0C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  LPVOID v9; // rax
  __int64 v10; // rbx

  if ( *(_DWORD *)a1 )
  {
    v9 = sub_180114470(0x58uLL);
    v10 = v9 ? sub_1802A4810((__int64)v9) : 0LL;
    if ( v10 )
    {
      if ( (int)sub_1802A53A4(v10, a2, a3, a4, a5, 1) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8), v10 + 16);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
}
