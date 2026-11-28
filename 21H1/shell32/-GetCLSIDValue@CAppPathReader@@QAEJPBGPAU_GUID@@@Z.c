/*
 * XREFs of ?GetCLSIDValue@CAppPathReader@@QAEJPBGPAU_GUID@@@Z @ 0x69A7191B
 * Callers:
 *     ?GetAppDropTarget@@YGHPBGPAU_GUID@@@Z @ 0x69B5FBC7 (-GetAppDropTarget@@YGHPBGPAU_GUID@@@Z.c)
 * Callees:
 *     ?GetStringValue@CAppPathReader@@QAEJPBGPAGK@Z @ 0x698FA9D0 (-GetStringValue@CAppPathReader@@QAEJPBGPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAppPathReader::GetCLSIDValue(HKEY *this, const unsigned __int16 *a2, struct _GUID *a3)
{
  int StringValue; // esi
  signed int LastError; // eax
  bool v5; // sf
  _BYTE pvData[80]; // [esp+8h] [ebp-54h] BYREF

  StringValue = CAppPathReader::GetStringValue(this, (HKEY)&stru_6984C834, pvData, 0x27u);
  if ( StringValue >= 0 && !GUIDFromStringW(pvData, a3) )
  {
    LastError = GetLastError();
    StringValue = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      StringValue = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return StringValue;
}
