/*
 * XREFs of sub_180433EB4 @ 0x180433EB4
 * Callers:
 *     sub_180433670 @ 0x180433670 (sub_180433670.c)
 *     sub_1804338A0 @ 0x1804338A0 (sub_1804338A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_180433EB4()
{
  unsigned int v0; // ebx
  int pvData; // [rsp+30h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-1Ch] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-18h] BYREF

  pvData = 0;
  pcbData = 4;
  pdwType = 4;
  v0 = 1;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ShowPreviewHandlers",
          &pdwType,
          &pvData,
          &pcbData) )
    return pvData != 0;
  pcbData = 4;
  if ( !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"DefaultValue",
          &pdwType,
          &pvData,
          &pcbData) )
    return pvData != 0;
  return v0;
}
