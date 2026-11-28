/*
 * XREFs of sub_1804D10D0 @ 0x1804D10D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804D1C58 @ 0x1804D1C58 (sub_1804D1C58.c)
 */

__int64 __fastcall sub_1804D10D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // al
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 *v9; // rcx
  bool v10; // zf
  __int64 v11; // rax

  v6 = sub_1804D1C58(a1 - 72, a2, a3, a4);
  v9 = *(__int64 **)(a1 + 584);
  if ( v9 )
  {
    v10 = v6 == 0;
    v11 = *v9;
    if ( v10 )
    {
      (*(void (**)(void))(v11 + 40))();
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 584) + 16LL))(*(_QWORD *)(a1 + 584));
      *(_QWORD *)(a1 + 584) = 0LL;
    }
    else
    {
      LOBYTE(v8) = -1;
      (*(void (__fastcall **)(__int64 *, __int64, __int64))(v11 + 32))(v9, v7, v8);
      DwmFlush();
    }
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
}
