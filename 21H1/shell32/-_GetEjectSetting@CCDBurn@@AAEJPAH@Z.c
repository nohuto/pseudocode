/*
 * XREFs of ?_GetEjectSetting@CCDBurn@@AAEJPAH@Z @ 0x69A30350
 * Callers:
 *     ?_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z @ 0x69A3219D (-_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32892 (-_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCDBurn::_GetEjectSetting(CCDBurn *this, int *a2)
{
  int result; // eax
  bool v3; // sf
  int pvData; // [esp+4h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+8h] [ebp-8h] BYREF

  pcbData = 4;
  *a2 = 1;
  result = SHGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
             L"Auto Eject",
             0,
             &pvData,
             &pcbData);
  v3 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v3 = result < 0;
  }
  if ( !v3 )
    *a2 = pvData;
  return result;
}
