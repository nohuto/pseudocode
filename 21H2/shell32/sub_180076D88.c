/*
 * XREFs of sub_180076D88 @ 0x180076D88
 * Callers:
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     sub_180076B7C @ 0x180076B7C (sub_180076B7C.c)
 *     sub_180312204 @ 0x180312204 (sub_180312204.c)
 *     sub_1803C8F24 @ 0x1803C8F24 (sub_1803C8F24.c)
 *     sub_1803E0684 @ 0x1803E0684 (sub_1803E0684.c)
 *     sub_1803E3A20 @ 0x1803E3A20 (sub_1803E3A20.c)
 *     sub_1804FF2A8 @ 0x1804FF2A8 (sub_1804FF2A8.c)
 *     sub_1804FF9AC @ 0x1804FF9AC (sub_1804FF9AC.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180076D88(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, _QWORD, __int64); // rax

  v3 = (__int64 (__fastcall *)(__int64, _QWORD, __int64))qword_180700CF0;
  if ( qword_180700CF0 == -1 )
  {
    sub_180076DF8(&qword_180700CF0, "ImageList_ReplaceIcon");
    v3 = (__int64 (__fastcall *)(__int64, _QWORD, __int64))qword_180700CF0;
  }
  if ( v3 )
    return v3(a1, a2, a3);
  else
    return 0xFFFFFFFFLL;
}
