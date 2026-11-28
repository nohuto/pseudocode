/*
 * XREFs of sub_180075920 @ 0x180075920
 * Callers:
 *     sub_180075120 @ 0x180075120 (sub_180075120.c)
 *     sub_180290454 @ 0x180290454 (sub_180290454.c)
 *     sub_1802BB250 @ 0x1802BB250 (sub_1802BB250.c)
 *     sub_1802BD2B8 @ 0x1802BD2B8 (sub_1802BD2B8.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180075920(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64, __int64); // rax

  v4 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_180700CC0;
  if ( qword_180700CC0 == -1 )
  {
    sub_180076DF8(&qword_180700CC0, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_180700CC0;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 2147500037LL;
}
