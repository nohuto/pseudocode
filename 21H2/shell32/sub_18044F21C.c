/*
 * XREFs of sub_18044F21C @ 0x18044F21C
 * Callers:
 *     sub_18044D9B8 @ 0x18044D9B8 (sub_18044D9B8.c)
 * Callees:
 *     sub_1800C268C @ 0x1800C268C (sub_1800C268C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180451D00 @ 0x180451D00 (sub_180451D00.c)
 */

__int64 __fastcall sub_18044F21C(__int64 a1, IUnknown *a2, __int64 a3)
{
  int v6; // eax
  int v7; // ebx

  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 56LL))(*(_QWORD *)(a1 + 32));
  v7 = v6;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v7 = sub_1800C268C(*(_QWORD *)(a1 + 32), a1 + 8, a3, (_DWORD *)(a1 + 72));
      if ( v7 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), 1LL);
        *(_QWORD *)(a1 + 64) = a3;
        IUnknown_Set((IUnknown **)(a1 + 56), a2);
      }
    }
  }
  else
  {
    return (unsigned int)sub_180451D00(a1, a2, a3);
  }
  return (unsigned int)v7;
}
