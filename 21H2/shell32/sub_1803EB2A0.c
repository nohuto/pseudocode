/*
 * XREFs of sub_1803EB2A0 @ 0x1803EB2A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803ECE90 @ 0x1803ECE90 (sub_1803ECE90.c)
 *     sub_1803EDF48 @ 0x1803EDF48 (sub_1803EDF48.c)
 */

__int64 __fastcall sub_1803EB2A0(_QWORD **a1, __int64 a2, IID *a3, void **a4)
{
  __int64 v6; // rax
  __int64 result; // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - 0x4876141EDC0AC42ALL;
  if ( *(_QWORD *)&a3->Data1 == 0x4876141EDC0AC42ALL )
    v6 = *(_QWORD *)a3->Data4 + 0x1FF2BBD6B77DBC64LL;
  if ( !v6 )
    return sub_1803ECE90(a1, a3, a4);
  result = sub_1803EDF48(a1, 0LL);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD *, __int64, IID *, void **))(*a1[20] + 64LL))(a1[20], a2, a3, a4);
  return result;
}
