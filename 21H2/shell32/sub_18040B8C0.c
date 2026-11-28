/*
 * XREFs of sub_18040B8C0 @ 0x18040B8C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 */

__int64 __fastcall sub_18040B8C0(__int64 a1, int a2)
{
  __int64 v2; // rcx
  unsigned int v4; // ebx

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x14u, (__int64)&unk_1806643A0, a2);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
