/*
 * XREFs of sub_180224E74 @ 0x180224E74
 * Callers:
 *     sub_18007B500 @ 0x18007B500 (sub_18007B500.c)
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1800BEB30 @ 0x1800BEB30 (sub_1800BEB30.c)
 *     sub_1800EED30 @ 0x1800EED30 (sub_1800EED30.c)
 *     sub_180110310 @ 0x180110310 (sub_180110310.c)
 *     sub_18012ED50 @ 0x18012ED50 (sub_18012ED50.c)
 *     sub_180227190 @ 0x180227190 (sub_180227190.c)
 *     sub_1802734D0 @ 0x1802734D0 (sub_1802734D0.c)
 *     SHDoDragDrop @ 0x180277B40 (SHDoDragDrop.c)
 *     sub_18030CF00 @ 0x18030CF00 (sub_18030CF00.c)
 *     sub_18032D710 @ 0x18032D710 (sub_18032D710.c)
 *     sub_18032EDE8 @ 0x18032EDE8 (sub_18032EDE8.c)
 *     sub_180331FF4 @ 0x180331FF4 (sub_180331FF4.c)
 *     sub_180336A18 @ 0x180336A18 (sub_180336A18.c)
 *     sub_180336A60 @ 0x180336A60 (sub_180336A60.c)
 *     sub_180336A88 @ 0x180336A88 (sub_180336A88.c)
 *     sub_18034B410 @ 0x18034B410 (sub_18034B410.c)
 *     sub_18034BFF4 @ 0x18034BFF4 (sub_18034BFF4.c)
 *     sub_18034C06C @ 0x18034C06C (sub_18034C06C.c)
 *     sub_18034C434 @ 0x18034C434 (sub_18034C434.c)
 *     sub_18041345C @ 0x18041345C (sub_18041345C.c)
 *     sub_180413B30 @ 0x180413B30 (sub_180413B30.c)
 *     sub_18041D550 @ 0x18041D550 (sub_18041D550.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_2 @ 0x180426B90 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_2.c)
 *     sub_180427EC0 @ 0x180427EC0 (sub_180427EC0.c)
 *     sub_180427FA4 @ 0x180427FA4 (sub_180427FA4.c)
 *     sub_18042D730 @ 0x18042D730 (sub_18042D730.c)
 *     sub_1804316F0 @ 0x1804316F0 (sub_1804316F0.c)
 *     sub_1804815F0 @ 0x1804815F0 (sub_1804815F0.c)
 *     sub_180481764 @ 0x180481764 (sub_180481764.c)
 *     sub_1804835E8 @ 0x1804835E8 (sub_1804835E8.c)
 *     sub_1804D2898 @ 0x1804D2898 (sub_1804D2898.c)
 *     sub_1804F5BD0 @ 0x1804F5BD0 (sub_1804F5BD0.c)
 *     sub_1804F67E4 @ 0x1804F67E4 (sub_1804F67E4.c)
 *     sub_1805073F4 @ 0x1805073F4 (sub_1805073F4.c)
 *     sub_180524AD0 @ 0x180524AD0 (sub_180524AD0.c)
 *     sub_180524E00 @ 0x180524E00 (sub_180524E00.c)
 *     sub_180526FE8 @ 0x180526FE8 (sub_180526FE8.c)
 *     sub_1805271E4 @ 0x1805271E4 (sub_1805271E4.c)
 *     sub_180528334 @ 0x180528334 (sub_180528334.c)
 *     sub_1805288E0 @ 0x1805288E0 (sub_1805288E0.c)
 *     sub_1805297F0 @ 0x1805297F0 (sub_1805297F0.c)
 *     sub_18052AAE8 @ 0x18052AAE8 (sub_18052AAE8.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180224E74(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  int v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return sub_180085790(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
