/*
 * XREFs of ?SplitActionAndServiceId@@YGJPAUHSTRING__@@PAPAU1@1@Z @ 0x1021967B
 * Callers:
 *     ?ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPAU?$IVectorView@PAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PAUHSTRING__@@1_K2W4ActivationSource@2345@@Z @ 0x10218B60 (-ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UA.c)
 *     ?v_GetActivationKind@CActivatedEventArgsBase@@EAEJPAUHSTRING__@@PAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x103D91A0 (-v_GetActivationKind@CActivatedEventArgsBase@@EAEJPAUHSTRING__@@PAW4ActivationKind@Activation@Ap.c)
 * Callees:
 *     <none>
 */

HRESULT __userpurge SplitActionAndServiceId@<eax>(
        HSTRING *a1@<edx>,
        HSTRING a2@<ecx>,
        HSTRING a3,
        HSTRING *a4,
        HSTRING *a5)
{
  HRESULT v7; // esi
  const wchar_t *StringRawBuffer; // eax
  UINT32 v9; // eax
  HRESULT v10; // eax
  HSTRING v11; // eax
  UINT32 v13; // [esp+10h] [ebp-Ch]
  UINT32 length; // [esp+14h] [ebp-8h] BYREF
  HSTRING string; // [esp+18h] [ebp-4h] BYREF

  if ( a1 )
    *a1 = 0;
  v7 = 0;
  string = 0;
  StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(a2, &length);
  v9 = _wcscspn(StringRawBuffer, &c_szActionServiceDelimiter);
  v13 = v9;
  if ( a1 )
  {
    if ( v9 >= length )
    {
      WindowsDeleteString(string);
      v10 = WindowsDuplicateString(a2, &string);
    }
    else
    {
      WindowsDeleteString(string);
      v10 = WindowsSubstringWithSpecifiedLength(a2, 0, v13, &string);
    }
    v7 = v10;
    if ( v10 >= 0 )
    {
      v11 = string;
      string = 0;
      *a1 = v11;
    }
  }
  WindowsDeleteString(0);
  WindowsDeleteString(string);
  return v7;
}
