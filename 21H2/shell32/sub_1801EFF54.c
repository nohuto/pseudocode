/*
 * XREFs of sub_1801EFF54 @ 0x1801EFF54
 * Callers:
 *     sub_1801EFEB4 @ 0x1801EFEB4 (sub_1801EFEB4.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_1801EFF54(__int64 a1, const WCHAR *a2)
{
  LSTATUS result; // eax
  DWORD pcbData[4]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE pvData[528]; // [rsp+40h] [rbp-228h] BYREF

  pcbData[0] = 520;
  result = SHRegGetValueFromHKCUHKLM(a2, L"SupportedFileTypes", 0xFFFF, 0LL, pvData, pcbData);
  if ( !result )
    return sub_180043CB0(*(_QWORD *)(a1 + 88), 0x7FFFFFFF, pvData);
  return result;
}
