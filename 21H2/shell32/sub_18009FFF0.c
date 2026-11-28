/*
 * XREFs of sub_18009FFF0 @ 0x18009FFF0
 * Callers:
 *     sub_180087C8C @ 0x180087C8C (sub_180087C8C.c)
 * Callees:
 *     sub_180053BEC @ 0x180053BEC (sub_180053BEC.c)
 *     sub_18005A0B8 @ 0x18005A0B8 (sub_18005A0B8.c)
 *     sub_18005C984 @ 0x18005C984 (sub_18005C984.c)
 *     sub_1800A1628 @ 0x1800A1628 (sub_1800A1628.c)
 */

__int64 __fastcall sub_18009FFF0(HKEY hkey, __int64 a2, const WCHAR *a3, __int64 a4, LPCVOID pvData, DWORD cbData)
{
  unsigned int Key; // ebx
  HKEY phkResult[4]; // [rsp+50h] [rbp-28h] BYREF

  memset(phkResult, 0, sizeof(phkResult));
  if ( (int)sub_1800A1628(hkey, a2, 0LL, phkResult) < 0 )
  {
    Key = 8;
  }
  else
  {
    Key = RegCreateKeyExW(hkey, L"UserChoice", 0, 0LL, 0, 0x60000u, 0LL, &phkResult[1], 0LL);
    if ( !Key )
    {
      sub_180053BEC((__int64)phkResult);
      Key = SHSetValueW(hkey, L"UserChoice", a3, 1u, pvData, cbData);
      sub_18005A0B8((__int64)phkResult);
    }
  }
  sub_18005C984((__int64)phkResult);
  return Key;
}
