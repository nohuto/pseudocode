/*
 * XREFs of sub_18009FEC0 @ 0x18009FEC0
 * Callers:
 *     sub_18009CBA0 @ 0x18009CBA0 (sub_18009CBA0.c)
 *     sub_18009EE20 @ 0x18009EE20 (sub_18009EE20.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 */

__int64 sub_18009FEC0()
{
  int v0; // edi
  char v2; // bl
  int v3; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v0 = SHCORE_130(52LL);
  if ( v0 != dword_18070079C )
  {
    v2 = 0;
    if ( (int)sub_1800C41E4(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"GlobalAssocChangedCounter",
                &v4) >= 0 )
    {
      v2 = 1;
      dword_180700798 = v4;
    }
    if ( (int)sub_1800C41E4(
                -2147483647LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"GlobalAssocChangedCounter",
                &v5) >= 0 )
    {
      v2 = 1;
      dword_180700794 = v5;
    }
    v3 = dword_18070079C;
    if ( v2 )
      v3 = v0;
    dword_18070079C = v3;
  }
  return (unsigned int)(dword_180700798 + dword_180700794);
}
