/*
 * XREFs of sub_18007A610 @ 0x18007A610
 * Callers:
 *     sub_18002318C @ 0x18002318C (sub_18002318C.c)
 *     sub_180024A24 @ 0x180024A24 (sub_180024A24.c)
 *     sub_180079DB0 @ 0x180079DB0 (sub_180079DB0.c)
 *     sub_18007A250 @ 0x18007A250 (sub_18007A250.c)
 *     sub_1800D6F7C @ 0x1800D6F7C (sub_1800D6F7C.c)
 *     sub_1800EAD20 @ 0x1800EAD20 (sub_1800EAD20.c)
 *     sub_1800ED340 @ 0x1800ED340 (sub_1800ED340.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x180380F6C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 *     sub_1803814F8 @ 0x1803814F8 (sub_1803814F8.c)
 *     sub_1803E166C @ 0x1803E166C (sub_1803E166C.c)
 *     sub_18043052C @ 0x18043052C (sub_18043052C.c)
 *     sub_180435CD4 @ 0x180435CD4 (sub_180435CD4.c)
 *     sub_1804376AC @ 0x1804376AC (sub_1804376AC.c)
 *     sub_180439A74 @ 0x180439A74 (sub_180439A74.c)
 *     sub_18043A3D4 @ 0x18043A3D4 (sub_18043A3D4.c)
 *     sub_18043A664 @ 0x18043A664 (sub_18043A664.c)
 *     sub_18043A8C8 @ 0x18043A8C8 (sub_18043A8C8.c)
 *     sub_180446A28 @ 0x180446A28 (sub_180446A28.c)
 *     sub_180530DD8 @ 0x180530DD8 (sub_180530DD8.c)
 *     sub_1805810D0 @ 0x1805810D0 (sub_1805810D0.c)
 * Callees:
 *     sub_18007A65C @ 0x18007A65C (sub_18007A65C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007A610(__int64 a1, __int64 *a2)
{
  int v3; // ecx
  __int64 v4; // rax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = sub_18007A65C(a1, &v6);
  if ( v3 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
    *a2 = v4;
    return v4 == 0;
  }
  return (unsigned int)v3;
}
