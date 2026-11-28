/*
 * XREFs of sub_180060130 @ 0x180060130
 * Callers:
 *     sub_180041800 @ 0x180041800 (sub_180041800.c)
 *     sub_18005D660 @ 0x18005D660 (sub_18005D660.c)
 *     sub_18005D7D4 @ 0x18005D7D4 (sub_18005D7D4.c)
 *     sub_18006A080 @ 0x18006A080 (sub_18006A080.c)
 *     sub_180159890 @ 0x180159890 (sub_180159890.c)
 *     sub_1801598A0 @ 0x1801598A0 (sub_1801598A0.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180060130(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778(a1 + 28);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
