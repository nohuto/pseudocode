/*
 * XREFs of ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x180085ADC
 * Callers:
 *     ?GetValueString@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18007F770 (-GetValueString@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800C1FA0 (-Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 SystemSettings::DataModel::FormatMessageArgAllocHString(LPCVOID lpSource, HSTRING *a2, HSTRING *a3, ...)
{
  unsigned __int64 v3; // rbx
  signed int LastError; // eax
  int v5; // edi
  HRESULT v6; // eax
  va_list Arguments; // [rsp+48h] [rbp-19h] BYREF
  WCHAR Buffer[4]; // [rsp+50h] [rbp-11h] BYREF
  __int64 v10; // [rsp+58h] [rbp-9h]
  __int64 v11; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  HSTRING string; // [rsp+80h] [rbp+1Fh] BYREF
  HSTRING *v15; // [rsp+D8h] [rbp+77h] BYREF

  v15 = a3;
  va_copy(Arguments, (va_list)&v15);
  v3 = -1LL;
  *(_QWORD *)Buffer = 0LL;
  v10 = -1LL;
  v11 = -1LL;
  if ( FormatMessageW(0x500u, lpSource, 0, 0, Buffer, 0, &Arguments) )
  {
    Arguments = 0LL;
LABEL_6:
    string = 0LL;
    do
      ++v3;
    while ( *(_WORD *)(*(_QWORD *)Buffer + 2 * v3) );
    if ( v3 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    if ( (int)v3 + 1 < (unsigned int)v3 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v6 = WindowsCreateStringReference(*(PCWSTR *)Buffer, v3, &hstringHeader, &string);
    if ( v6 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
      JUMPOUT(0x180085C1DLL);
    }
    v5 = WindowsDuplicateString(string, a2);
    goto LABEL_12;
  }
  LastError = GetLastError();
  v5 = (unsigned __int16)LastError | 0x80070000;
  Arguments = 0LL;
  if ( LastError <= 0 )
    v5 = LastError;
  if ( v5 >= 0 )
    goto LABEL_6;
LABEL_12:
  if ( *(_QWORD *)Buffer )
    LocalFree(*(HLOCAL *)Buffer);
  return (unsigned int)v5;
}
