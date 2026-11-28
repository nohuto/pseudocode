/*
 * XREFs of sub_18048E480 @ 0x18048E480
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 */

__int64 __fastcall sub_18048E480(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 v8; // rcx
  unsigned int v10; // [rsp+20h] [rbp-18h]

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    v10 = a3;
    sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x6Au, (__int64)&unk_18066E498, a2);
  }
  if ( *(_BYTE *)(a1 + 28) && (v8 = *(_QWORD *)(a1 + 64)) != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, unsigned int))(*(_QWORD *)v8 + 32LL))(
             v8,
             a2,
             a3,
             a4,
             v10);
  else
    return 1LL;
}
