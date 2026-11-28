/*
 * XREFs of sub_18052895C @ 0x18052895C
 * Callers:
 *     sub_180524814 @ 0x180524814 (sub_180524814.c)
 *     sub_180528868 @ 0x180528868 (sub_180528868.c)
 *     sub_180528A10 @ 0x180528A10 (sub_180528A10.c)
 * Callees:
 *     <none>
 */

__int64 sub_18052895C()
{
  unsigned int v0; // ebx
  LSTATUS ValueW; // eax
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  v0 = 1;
  if ( !(unsigned int)SHCORE_190(&unk_180625670) )
  {
    pvData = 1;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"ApplicationSearchHistory",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    v0 = ValueW;
    if ( ValueW > 0 )
      v0 = (unsigned __int16)ValueW | 0x80070000;
    if ( (int)(v0 + 0x80000000) < 0 || v0 == -2147024894 )
      return pvData == 0;
  }
  return v0;
}
