/*
 * XREFs of sub_18040E060 @ 0x18040E060
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1804087A4 @ 0x1804087A4 (sub_1804087A4.c)
 */

__int64 __fastcall sub_18040E060(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  int v6; // eax

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1804087A4(*((_QWORD *)off_1806FE008 + 2), 0x15u, (__int64)&unk_1806643A0, a2);
  sub_1800593E8((_QWORD *)(a1 + 56), a2);
  v4 = 0;
  if ( !*(_QWORD *)(a1 + 56) )
  {
    v5 = *(_QWORD *)(a1 + 48);
    if ( v5 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
      v4 = v6;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x16u, (__int64)&unk_1806643A0, v6);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v4;
}
