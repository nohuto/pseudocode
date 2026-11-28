/*
 * XREFs of sub_1801F518C @ 0x1801F518C
 * Callers:
 *     sub_1801F8638 @ 0x1801F8638 (sub_1801F8638.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

IID *__fastcall sub_1801F518C(__int64 a1, IID *a2)
{
  DWORD v4[4]; // [rsp+30h] [rbp-78h] BYREF
  _WORD pvData[40]; // [rsp+40h] [rbp-68h] BYREF

  v4[0] = 78;
  pvData[0] = 0;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
         &pszStart,
         0xFFFF,
         0LL,
         pvData,
         v4)
    || !(unsigned int)SHCORE_200(pvData, a2) )
  {
    *a2 = stru_180625EE0;
  }
  return a2;
}
