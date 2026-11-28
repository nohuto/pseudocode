/*
 * XREFs of sub_18002AC84 @ 0x18002AC84
 * Callers:
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     sub_180234CBC @ 0x180234CBC (sub_180234CBC.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002AC84(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rax

  v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_180700CC8;
  if ( qword_180700CC8 == -1 )
  {
    sub_180076DF8(&qword_180700CC8, "HIMAGELIST_QueryInterface");
    v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_180700CC8;
  }
  if ( v3 )
    return v3(a1, a2, a3);
  else
    return 2147500037LL;
}
