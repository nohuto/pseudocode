/*
 * XREFs of ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180079844
 * Callers:
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18007C110 (-get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18005BBF8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z @ 0x18020439C (-ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2)
{
  const unsigned __int16 *v4; // rcx
  signed int v5; // edx
  int LocaleInfo; // eax
  signed int LastError; // eax
  SYSTEMTIME Date; // [rsp+40h] [rbp-448h] BYREF
  WCHAR LCData[264]; // [rsp+50h] [rbp-438h] BYREF
  IMalloc DateStr[66]; // [rsp+260h] [rbp-228h] BYREF

  memset_0(LCData, 0, 0x208uLL);
  memset_0(DateStr, 0, 0x208uLL);
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 241);
  v5 = -2147467259;
  if ( v4 )
  {
    v5 = CProviderUtils::ConvertDateToSystemTime(v4, &Date);
    if ( v5 >= 0 )
    {
      LocaleInfo = GetLocaleInfoEx(0LL, 0x20u, LCData, 260);
      v5 = LocaleInfo == 0 ? 0x80004005 : 0;
      if ( LocaleInfo )
      {
        if ( GetDateFormatEx(0LL, 0x40u, &Date, LCData, (LPWSTR)DateStr, 260, 0LL) )
        {
          return (unsigned int)CoAllocString(DateStr, a2);
        }
        else
        {
          LastError = GetLastError();
          v5 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            return (unsigned int)LastError;
        }
      }
    }
  }
  return (unsigned int)v5;
}
