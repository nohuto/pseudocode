/*
 * XREFs of sub_1800B9068 @ 0x1800B9068
 * Callers:
 *     sub_1800B7708 @ 0x1800B7708 (sub_1800B7708.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B9068(HKEY a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  LSTATUS ValueW; // eax
  bool v4; // zf
  HKEY hkey; // [rsp+40h] [rbp-28h] BYREF
  unsigned int pvData; // [rsp+48h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-1Ch] BYREF

  v2 = 1;
  if ( !RegOpenKeyExW(a1, a2, 0, 1u, &hkey) )
  {
    pcbData = 4;
    v2 = -2147467258;
    ValueW = RegGetValueW(hkey, 0LL, L"Version", 0x10u, 0LL, &pvData, &pcbData);
    v4 = ValueW == 0;
    if ( ValueW > 0 )
      v4 = 0;
    if ( v4 )
    {
      if ( pvData == 5 )
      {
        v2 = 0;
      }
      else if ( pvData > 5 )
      {
        v2 = -2147467259;
      }
    }
    RegCloseKey(hkey);
  }
  return v2;
}
