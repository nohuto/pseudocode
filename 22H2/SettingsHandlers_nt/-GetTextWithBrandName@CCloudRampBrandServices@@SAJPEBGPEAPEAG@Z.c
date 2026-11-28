/*
 * XREFs of ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x1802029D4
 * Callers:
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x180146508 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B5B0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18005BBF8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008422C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall CCloudRampBrandServices::GetTextWithBrandName(const WCHAR *a1, unsigned __int16 **a2)
{
  WCHAR *v4; // rsi
  int v5; // edi
  int v6; // eax
  HSTRING v7; // rbx
  int v8; // eax
  unsigned int v9; // r15d
  const WCHAR **v10; // r14
  const wchar_t *StringRawBuffer; // rax
  HSTRING v12; // rcx
  IMalloc *v13; // rax
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING stringReplaceWith[4]; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING stringReplaced[4]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v18[40]; // [rsp+68h] [rbp-98h] BYREF
  IMalloc pszOutBuf[66]; // [rsp+90h] [rbp-70h] BYREF

  *a2 = 0LL;
  stringReplaceWith[1] = (HSTRING)-1LL;
  stringReplaceWith[2] = (HSTRING)-1LL;
  v4 = 0LL;
  stringReplaceWith[0] = 0LL;
  v5 = SHLoadIndirectString(L"@%SystemRoot%\\System32\\SettingSyncCore.dll,-1024", (PWSTR)pszOutBuf, 0x104u, 0LL);
  if ( v5 >= 0 )
  {
    v6 = CoAllocString(pszOutBuf, (unsigned __int16 **)stringReplaceWith);
    v4 = (WCHAR *)stringReplaceWith[0];
    v5 = v6;
  }
  if ( v5 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v18, a1);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)stringReplaceWith, v4);
    v7 = 0LL;
    string = 0LL;
    if ( a1 )
    {
      v8 = Windows::Internal::String::_InitializeHelper(&string, a1);
      v7 = string;
      v5 = v8;
    }
    else
    {
      v5 = -2147467261;
    }
    if ( v5 >= 0 )
    {
      v9 = 0;
      v10 = (const WCHAR **)off_18027D5A0;
      while ( v5 >= 0 )
      {
        StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(v7, 0LL);
        if ( wcsstr(StringRawBuffer, (const wchar_t *)*v10) )
        {
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)stringReplaced,
            *v10);
          v5 = WindowsReplaceString(v7, stringReplaced[0], stringReplaceWith[0], &string);
          if ( v5 >= 0 )
          {
            v12 = v7;
            v7 = string;
            WindowsDeleteString(v12);
          }
        }
        ++v9;
        ++v10;
        if ( v9 >= 3 )
        {
          if ( v5 >= 0 )
          {
            v13 = (IMalloc *)WindowsGetStringRawBuffer(v7, 0LL);
            v5 = CoAllocString(v13, a2);
          }
          break;
        }
      }
    }
    if ( v7 )
      WindowsDeleteString(v7);
  }
  if ( v4 )
    CoTaskMemFree(v4);
  return (unsigned int)v5;
}
