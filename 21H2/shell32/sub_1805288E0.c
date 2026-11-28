/*
 * XREFs of sub_1805288E0 @ 0x1805288E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 */

LSTATUS __fastcall sub_1805288E0(__int64 a1, unsigned int a2)
{
  LSTATUS result; // eax
  BOOL Data; // [rsp+48h] [rbp+10h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180224E74(a1, &stru_18064C010, a2);
  Data = a2 != 0;
  result = RegSetKeyValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"ApplicationSearchHistory",
             4u,
             &Data,
             4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
