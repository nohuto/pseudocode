/*
 * XREFs of sub_180075B80 @ 0x180075B80
 * Callers:
 *     sub_18002A3D4 @ 0x18002A3D4 (sub_18002A3D4.c)
 *     sub_18002AF2C @ 0x18002AF2C (sub_18002AF2C.c)
 *     sub_1800D6F7C @ 0x1800D6F7C (sub_1800D6F7C.c)
 *     sub_1800EAD20 @ 0x1800EAD20 (sub_1800EAD20.c)
 *     sub_180260044 @ 0x180260044 (sub_180260044.c)
 *     sub_1803E0684 @ 0x1803E0684 (sub_1803E0684.c)
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 *     sub_18051605C @ 0x18051605C (sub_18051605C.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180075B80(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD, _QWORD, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64))qword_180700C90;
  if ( qword_180700C90 == -1 )
  {
    sub_180076DF8(&qword_180700C90, 381LL);
    v5 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64))qword_180700C90;
  }
  if ( v5 )
    return v5(a1, a2, a3, a4, a5);
  else
    return 2147500037LL;
}
