/*
 * XREFs of sub_18040A410 @ 0x18040A410
 * Callers:
 *     sub_180409980 @ 0x180409980 (sub_180409980.c)
 *     sub_18040A280 @ 0x18040A280 (sub_18040A280.c)
 *     sub_18040A460 @ 0x18040A460 (sub_18040A460.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool sub_18040A410()
{
  _BYTE v1[8]; // [rsp+20h] [rbp-18h] BYREF

  return sub_1800C41E4(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           L"LaunchConfirmationOverride",
           v1) >= 0;
}
