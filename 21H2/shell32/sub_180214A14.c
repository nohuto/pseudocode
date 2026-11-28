/*
 * XREFs of sub_180214A14 @ 0x180214A14
 * Callers:
 *     sub_1800BDF40 @ 0x1800BDF40 (sub_1800BDF40.c)
 *     sub_180213EC0 @ 0x180213EC0 (sub_180213EC0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180214A14(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( !*(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)a1 = a3;
    v5 = *(_QWORD *)(a1 + 8);
    if ( v5 != a2 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        v5 = *(_QWORD *)(a1 + 8);
      }
      v7 = v5;
      *(_QWORD *)(a1 + 8) = v3;
      result = sub_18001757C(&v7);
      v5 = *(_QWORD *)(a1 + 8);
    }
    if ( v5 )
    {
      LOBYTE(a2) = *(_BYTE *)a1;
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 40LL))(v5, a2);
      *(_BYTE *)(a1 + 1) = 1;
    }
  }
  return result;
}
