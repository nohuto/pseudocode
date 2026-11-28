/*
 * XREFs of ?SplitActionAndServiceId@@YGJPAUHSTRING__@@PAPAU1@1@Z @ 0x69A6F653
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z @ 0x69A6E054 (-GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z.c)
 *     ?v_GetActivationKind@CActivatedEventArgsBase@@EAEJPAUHSTRING__@@PAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x69CF0C10 (-v_GetActivationKind@CActivatedEventArgsBase@@EAEJPAUHSTRING__@@PAW4ActivationKind@Activation@Ap.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SplitActionAndServiceId@<eax>(
        HSTRING *a1@<edx>,
        HSTRING a2@<ecx>,
        HSTRING a3,
        HSTRING *a4,
        HSTRING *a5)
{
  HRESULT v6; // edi
  const wchar_t *StringRawBuffer; // eax
  UINT32 v8; // eax
  UINT32 v9; // ecx
  HRESULT v10; // eax
  HSTRING v11; // eax
  HSTRING v12; // eax
  HSTRING v13; // ecx
  UINT32 v15; // [esp+Ch] [ebp-1Ch]
  UINT32 startIndex; // [esp+10h] [ebp-18h]
  UINT32 length; // [esp+18h] [ebp-10h] BYREF
  HSTRING newString; // [esp+1Ch] [ebp-Ch] BYREF
  HSTRING string; // [esp+20h] [ebp-8h] BYREF

  if ( a1 )
    *a1 = 0;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  v6 = 0;
  string = 0;
  newString = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, &length);
  v8 = _wcscspn(StringRawBuffer, &c_szActionServiceDelimiter);
  v15 = v8;
  v9 = v8 + 1;
  startIndex = v8 + 1;
  if ( a1 )
  {
    if ( v8 >= length )
    {
      WindowsDeleteString(string);
      v10 = WindowsDuplicateString(a2, &string);
    }
    else
    {
      WindowsDeleteString(string);
      v10 = WindowsSubstringWithSpecifiedLength(a2, 0, v15, &string);
    }
    v6 = v10;
    if ( v10 < 0 )
    {
LABEL_20:
      v12 = newString;
      goto LABEL_21;
    }
    v9 = startIndex;
  }
  if ( a3 && v9 < length )
  {
    WindowsDeleteString(newString);
    v6 = WindowsSubstringWithSpecifiedLength(a2, startIndex, length - startIndex, &newString);
  }
  if ( v6 < 0 )
    goto LABEL_20;
  if ( a1 )
  {
    v11 = string;
    string = 0;
    *a1 = v11;
  }
  if ( !a3 )
    goto LABEL_20;
  v12 = newString;
  if ( newString )
  {
    v13 = newString;
    v12 = 0;
    newString = 0;
    *(_DWORD *)a3 = v13;
  }
LABEL_21:
  WindowsDeleteString(v12);
  newString = 0;
  WindowsDeleteString(string);
  return v6;
}
