/*
 * XREFs of sub_180489908 @ 0x180489908
 * Callers:
 *     sub_18048A9E0 @ 0x18048A9E0 (sub_18048A9E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_18048D684 @ 0x18048D684 (sub_18048D684.c)
 */

_UNKNOWN **__fastcall sub_180489908(unsigned int *a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h]

  result = &off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    v7 = a1[2];
    result = (_UNKNOWN **)sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x49u, (__int64)&unk_18066E498, a1[1]);
  }
  v5 = *(_QWORD *)(a2 + 16);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 280LL))(v5);
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, qword_180705A10);
    if ( (_BYTE)result )
      return (_UNKNOWN **)sub_18048D684(v5, *a1, a1[1], a1[2], v7);
  }
  return result;
}
