/*
 * XREFs of sub_1800771A0 @ 0x1800771A0
 * Callers:
 *     sub_180062654 @ 0x180062654 (sub_180062654.c)
 *     sub_180062808 @ 0x180062808 (sub_180062808.c)
 *     sub_1800629BC @ 0x1800629BC (sub_1800629BC.c)
 *     sub_180062B70 @ 0x180062B70 (sub_180062B70.c)
 *     sub_180062D24 @ 0x180062D24 (sub_180062D24.c)
 *     sub_180062ED8 @ 0x180062ED8 (sub_180062ED8.c)
 *     sub_18006308C @ 0x18006308C (sub_18006308C.c)
 *     sub_180063240 @ 0x180063240 (sub_180063240.c)
 *     sub_1800633F4 @ 0x1800633F4 (sub_1800633F4.c)
 *     sub_1800635A8 @ 0x1800635A8 (sub_1800635A8.c)
 *     sub_18006375C @ 0x18006375C (sub_18006375C.c)
 *     sub_180063910 @ 0x180063910 (sub_180063910.c)
 *     sub_18006E870 @ 0x18006E870 (sub_18006E870.c)
 *     sub_18006E980 @ 0x18006E980 (sub_18006E980.c)
 *     sub_18006EA90 @ 0x18006EA90 (sub_18006EA90.c)
 *     sub_18006EBA8 @ 0x18006EBA8 (sub_18006EBA8.c)
 *     sub_18006ECC0 @ 0x18006ECC0 (sub_18006ECC0.c)
 *     sub_18006EDD8 @ 0x18006EDD8 (sub_18006EDD8.c)
 *     sub_18006EEF0 @ 0x18006EEF0 (sub_18006EEF0.c)
 *     sub_18006FD78 @ 0x18006FD78 (sub_18006FD78.c)
 *     sub_1800712C4 @ 0x1800712C4 (sub_1800712C4.c)
 *     sub_180071520 @ 0x180071520 (sub_180071520.c)
 *     sub_1800732A8 @ 0x1800732A8 (sub_1800732A8.c)
 *     sub_1800733C8 @ 0x1800733C8 (sub_1800733C8.c)
 *     sub_18007717C @ 0x18007717C (sub_18007717C.c)
 *     sub_1800DB7DC @ 0x1800DB7DC (sub_1800DB7DC.c)
 * Callees:
 *     sub_18006FF30 @ 0x18006FF30 (sub_18006FF30.c)
 *     sub_1800700DC @ 0x1800700DC (sub_1800700DC.c)
 */

__int64 __fastcall sub_1800771A0(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  __int64 result; // rax
  struct DirectUI::IClassInfo *v4; // rdx
  __int64 v5; // rcx
  DirectUI::ClassInfoBase *v6; // r8

  result = sub_1800700DC(a1, a2, a3);
  if ( (int)result >= 0 )
    return sub_18006FF30(v5, v4, v6);
  return result;
}
