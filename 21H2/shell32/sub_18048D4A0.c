/*
 * XREFs of sub_18048D4A0 @ 0x18048D4A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1804087A4 @ 0x1804087A4 (sub_1804087A4.c)
 */

__int64 __fastcall sub_18048D4A0(__int64 a1, __int64 a2)
{
  _UNKNOWN **v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx

  v4 = (_UNKNOWN **)off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    sub_1804087A4(*((_QWORD *)off_1806FE008 + 2), 0x60u, (__int64)&unk_18066E498, a2);
    v4 = (_UNKNOWN **)off_1806FE008;
  }
  if ( !*(_BYTE *)(a1 + 44) )
  {
    v5 = -2147483634;
LABEL_11:
    if ( v4 != &off_1806FE008 && (*((_BYTE *)v4 + 28) & 2) != 0 )
      sub_1801FCE58((__int64)v4[2], 0x61u, (__int64)&unk_18066E498, v5);
    return (unsigned int)v5;
  }
  sub_1800593E8((_QWORD *)(a1 + 80), a2);
  if ( *(_QWORD *)(a1 + 80) )
    v6 = a1 + 16;
  else
    v6 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 88LL))(*(_QWORD *)(a1 + 72), v6);
  if ( v5 < 0 )
  {
    v4 = (_UNKNOWN **)off_1806FE008;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
