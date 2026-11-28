/*
 * XREFs of ?GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8AD0
 * Callers:
 *     _lambda_9a064e6a20269ddb3defd3fe953ae90a_::operator() @ 0x101F6430 (_lambda_9a064e6a20269ddb3defd3fe953ae90a_--operator().c)
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@PBGPAUIObjectArray@@II1PAPAG@Z @ 0x101FB540 (-LogSuggestionClick@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@PBGPAUIObjectArray@@II1PAP.c)
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UAGJPBGPAUIItem@@W4UI_INPUT_METHOD@@PAUIViewportData@@@Z @ 0x101FB810 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UAGJPBGPAUIItem@@W4UI_INPUT_METHOD.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UAGJPBGPAUIItem@@0@Z @ 0x101FB9B0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UAGJPBGPAUIItem@@0@Z.c)
 *     ?LogSuggestionItemLayout@CConnectedSearchShellService@@UAGJPBG0PAUIObjectArray@@@Z @ 0x101FBB80 (-LogSuggestionItemLayout@CConnectedSearchShellService@@UAGJPBG0PAUIObjectArray@@@Z.c)
 * Callees:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x100B4D41 (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __stdcall CConnectedSearchShellService::GetUILanguage(CConnectedSearchShellService *this, unsigned __int16 **a2)
{
  signed int v2; // eax
  int v3; // esi
  bool v4; // sf
  signed int LastError; // eax
  bool v6; // sf
  HSTRING_HEADER *v7; // eax
  unsigned __int16 *StringRawBuffer; // eax
  unsigned int v9; // kr00_4
  int v10; // ecx
  const WCHAR *v12[3]; // [esp+10h] [ebp-48h] BYREF
  ULONG pulNumLanguages; // [esp+1Ch] [ebp-3Ch] BYREF
  ULONG pcchLanguagesBuffer; // [esp+20h] [ebp-38h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [esp+24h] [ebp-34h] BYREF
  HSTRING string; // [esp+28h] [ebp-30h] BYREF
  HSTRING_HEADER v17[2]; // [esp+2Ch] [ebp-2Ch] BYREF
  int v18; // [esp+54h] [ebp-4h]

  *a2 = 0;
  pcchLanguagesBuffer = 0;
  if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, 0, &pcchLanguagesBuffer) )
  {
    pwszLanguagesBuffer = 0;
    v3 = _AllocArray<unsigned short,CTCoAllocPolicy>(pcchLanguagesBuffer, &pwszLanguagesBuffer);
    if ( v3 >= 0 )
    {
      if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer) )
      {
        string = 0;
        memset(v12, 0, sizeof(v12));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v12,
          (unsigned __int16 *)pwszLanguagesBuffer,
          0xFFFFFFFF);
        WindowsDeleteString(string);
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v17, v12, pulNumLanguages);
        v3 = Bcp47Normalize(v7[1].Reserved.Reserved1, &string);
        if ( v3 >= 0 )
        {
          StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
          v9 = wcslen(StringRawBuffer);
          v3 = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v9, v10, a2);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
        WindowsDeleteString(string);
      }
      else
      {
        LastError = GetLastError();
        v3 = LastError;
        v6 = LastError < 0;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v6 = 1;
        }
        if ( !v6 )
          v3 = -2147467259;
      }
    }
    v18 = 1;
    CoTaskMemFree(pwszLanguagesBuffer);
    v18 = -1;
  }
  else
  {
    v2 = GetLastError();
    v3 = v2;
    v4 = v2 < 0;
    if ( v2 > 0 )
    {
      v3 = (unsigned __int16)v2 | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
      return -2147467259;
  }
  return v3;
}
