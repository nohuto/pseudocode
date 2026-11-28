/*
 * XREFs of sub_1802EF1D0 @ 0x1802EF1D0
 * Callers:
 *     sub_1804376AC @ 0x1804376AC (sub_1804376AC.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_1801EF450 @ 0x1801EF450 (sub_1801EF450.c)
 *     sub_1802138E0 @ 0x1802138E0 (sub_1802138E0.c)
 *     sub_1802F02F8 @ 0x1802F02F8 (sub_1802F02F8.c)
 */

__int64 __fastcall sub_1802EF1D0(int a1)
{
  int v2; // ebx
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( GetSystemMetrics(67) <= 0 && (unsigned int)SHCORE_190(&unk_180625510) == -1 )
  {
    v2 = sub_18003242C(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
           L"StartupPage",
           0,
           &v4);
    if ( v2 < 0 || (v4 == 0) != a1 )
    {
      v2 = sub_1802138E0(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
             L"StartupPage",
             a1 == 0);
      sub_1801EF450(&stru_180627548, 537);
    }
  }
  if ( a1 )
  {
    if ( !byte_180706EB8 )
    {
      byte_180706EB8 = 1;
      goto LABEL_11;
    }
  }
  else if ( !byte_180706EB9 )
  {
    byte_180706EB9 = 1;
LABEL_11:
    sub_1802F02F8(&stru_18064ABC0);
  }
  return (unsigned int)v2;
}
