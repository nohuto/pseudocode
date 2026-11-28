/*
 * XREFs of sub_1802EE8EC @ 0x1802EE8EC
 * Callers:
 *     sub_18012D500 @ 0x18012D500 (sub_18012D500.c)
 *     sub_1802EE794 @ 0x1802EE794 (sub_1802EE794.c)
 *     sub_1802EE884 @ 0x1802EE884 (sub_1802EE884.c)
 *     sub_1802F04A0 @ 0x1802F04A0 (sub_1802F04A0.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1802EE8EC(__int64 a1)
{
  _QWORD v1[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    v1[0] = a1;
    v1[1] = L"Microsoft.Windows.ControlPanel";
    STORAGE_SHAddToRecentDocs(5u, v1);
  }
}
