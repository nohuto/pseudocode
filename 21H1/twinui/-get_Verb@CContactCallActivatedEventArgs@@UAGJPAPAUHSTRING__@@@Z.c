/*
 * XREFs of ?get_Verb@CContactCallActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x103FDF00
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??9Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z @ 0x1021FFDC (--9Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z.c)
 */

HRESULT __stdcall CContactCallActivatedEventArgs::get_Verb(CContactCallActivatedEventArgs *this, HSTRING *newString)
{
  HRESULT v2; // esi
  HSTRING v3; // esi
  INT32 v4; // eax
  HSTRING v5; // esi
  INT32 result; // [esp+Ch] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-1Ch] BYREF
  HSTRING string1; // [esp+24h] [ebp-8h]

  v2 = 0;
  result = 0;
  *newString = 0;
  if ( !(unsigned __int8)Microsoft::WRL::Wrappers::operator!=((char *)this + 24, &result) )
    goto LABEL_14;
  v3 = (HSTRING)*((_DWORD *)this + 6);
  string1 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ContactsProvider.AddContact",
    0x24u,
    0x23u);
  v2 = WindowsCompareStringOrdinal(string1, v3, &result);
  if ( v2 >= 0 )
  {
    v4 = result;
    if ( result )
    {
      v5 = (HSTRING)*((_DWORD *)this + 6);
      string1 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.ContactsProvider.ShowContact",
        0x25u,
        0x24u);
      v2 = WindowsCompareStringOrdinal(string1, v5, &result);
      v4 = result;
    }
    if ( v2 >= 0 )
    {
      if ( !v4 )
        v2 = WindowsDuplicateString(*((HSTRING *)this + 6), newString);
      if ( v2 >= 0 )
      {
LABEL_14:
        if ( !*newString )
        {
          string1 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Contact.Call",
            0x15u,
            0x14u);
          return WindowsDuplicateString(string1, newString);
        }
      }
    }
  }
  return v2;
}
