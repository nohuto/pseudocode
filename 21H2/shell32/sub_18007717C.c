/*
 * XREFs of sub_18007717C @ 0x18007717C
 * Callers:
 *     sub_1800622B0 @ 0x1800622B0 (sub_1800622B0.c)
 *     sub_180063C78 @ 0x180063C78 (sub_180063C78.c)
 *     sub_180063E2C @ 0x180063E2C (sub_180063E2C.c)
 *     sub_180063FE0 @ 0x180063FE0 (sub_180063FE0.c)
 *     sub_180066F3C @ 0x180066F3C (sub_180066F3C.c)
 *     sub_18006E758 @ 0x18006E758 (sub_18006E758.c)
 *     sub_180070988 @ 0x180070988 (sub_180070988.c)
 *     sub_1800734E8 @ 0x1800734E8 (sub_1800734E8.c)
 *     sub_180073600 @ 0x180073600 (sub_180073600.c)
 *     sub_180073718 @ 0x180073718 (sub_180073718.c)
 *     sub_180073838 @ 0x180073838 (sub_180073838.c)
 *     sub_180073958 @ 0x180073958 (sub_180073958.c)
 *     sub_180073A70 @ 0x180073A70 (sub_180073A70.c)
 *     sub_180073B90 @ 0x180073B90 (sub_180073B90.c)
 *     sub_180073CB0 @ 0x180073CB0 (sub_180073CB0.c)
 *     sub_180074604 @ 0x180074604 (sub_180074604.c)
 *     sub_1800DB990 @ 0x1800DB990 (sub_1800DB990.c)
 * Callees:
 *     sub_18006FD78 @ 0x18006FD78 (sub_18006FD78.c)
 *     sub_1800771A0 @ 0x1800771A0 (sub_1800771A0.c)
 */

__int64 sub_18007717C()
{
  __int64 result; // rax
  struct DirectUI::IClassInfo *v1; // rdx
  __int64 v2; // rcx
  DirectUI::ClassInfoBase *v3; // r8

  result = sub_1800771A0();
  if ( (int)result >= 0 )
    return sub_18006FD78(v2, v1, v3);
  return result;
}
