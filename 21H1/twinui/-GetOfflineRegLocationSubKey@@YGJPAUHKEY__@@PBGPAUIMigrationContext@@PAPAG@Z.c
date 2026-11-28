/*
 * XREFs of ?GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z @ 0x103BD0B3
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD55B (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAG@Z$1?SysFreeString@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1015190E (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAG@Z$1-SysFreeString@@YGX0@ZU-$.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 *     ?GetStringHkey@@YGJPAUHKEY__@@PAPAG@Z @ 0x103BD2EA (-GetStringHkey@@YGJPAUHKEY__@@PAPAG@Z.c)
 *     ?_TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z @ 0x103BD448 (-_TrimStart@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z.c)
 */

void *__userpurge GetOfflineRegLocationSubKey@<eax>(
        OLECHAR *a1@<edx>,
        int a2@<ecx>,
        HKEY a3,
        unsigned __int16 **a4,
        struct IMigrationContext *a5,
        unsigned __int16 **a6)
{
  int v7; // edx
  int v8; // ecx
  void *StringHkey; // eax
  void *v10; // edi
  void *v11; // eax
  _DWORD *v12; // edi
  BSTR v13; // esi
  void (__stdcall *v14)(BSTR); // esi
  void *v15; // eax
  void *v16; // eax
  void *v17; // eax
  int v18; // edx
  int v19; // ecx
  unsigned int v20; // kr00_4
  void *v21; // eax
  HKEY v23; // [esp+0h] [ebp-58h]
  unsigned int v24; // [esp+0h] [ebp-58h]
  unsigned __int16 **v25; // [esp+4h] [ebp-54h]
  const char *v26; // [esp+4h] [ebp-54h]
  int v27; // [esp+8h] [ebp-50h]
  OLECHAR *psz[3]; // [esp+10h] [ebp-48h] BYREF
  wchar_t *Str[3]; // [esp+1Ch] [ebp-3Ch] BYREF
  const unsigned __int16 *v30[3]; // [esp+28h] [ebp-30h] BYREF
  int v31; // [esp+34h] [ebp-24h] BYREF
  int v32; // [esp+38h] [ebp-20h]
  int v33; // [esp+3Ch] [ebp-1Ch]
  void (__stdcall *v34)(BSTR); // [esp+40h] [ebp-18h] BYREF
  unsigned __int16 *v35; // [esp+44h] [ebp-14h] BYREF
  void (__stdcall *v36)(BSTR); // [esp+48h] [ebp-10h] BYREF
  BSTR v37; // [esp+4Ch] [ebp-Ch] BYREF
  unsigned __int16 *v38; // [esp+50h] [ebp-8h] BYREF
  __int16 v39; // [esp+54h] [ebp-4h] BYREF
  int retaddr; // [esp+5Ch] [ebp+4h]

  v37 = a1;
  *a4 = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, __int16 *))(MEMORY[0] + 76))(*(_DWORD *)(MEMORY[0] + 76), 0, &v39) < 0
    || v39 != -1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v8, v7);
  }
  v31 = 0;
  v32 = 0;
  v33 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v31);
  v32 = -1;
  v33 = -1;
  StringHkey = (void *)GetStringHkey(v23, v25);
  v10 = StringHkey;
  if ( (int)StringHkey >= 0 )
  {
    memset(psz, 0, sizeof(psz));
    v11 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (int)psz,
                    (int)L"%s\\%s",
                    v31,
                    v37);
    v10 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        90,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        v11,
        v24,
        v26,
        v27);
LABEL_29:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)psz);
      goto LABEL_30;
    }
    v38 = 0;
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v38);
    v13 = SysAllocString(psz[0]);
    v10 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, BSTR, _DWORD *))(MEMORY[0] + 84))(
                    *(_DWORD *)(MEMORY[0] + 84),
                    0,
                    v13,
                    v12);
    if ( v13 )
    {
      v37 = v13;
      v14 = SysFreeString;
      v36 = SysFreeString;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v36, &v37);
    }
    else
    {
      v14 = SysFreeString;
    }
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        94,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        v10,
        v24,
        v26,
        v27);
      goto LABEL_27;
    }
    memset(v30, 0, sizeof(v30));
    v15 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v30,
                    v38,
                    0xFFFFFFFF);
    v10 = v15;
    if ( (int)v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        98,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        v15,
        v24,
        v26,
        v27);
LABEL_26:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v30);
LABEL_27:
      if ( v38 )
      {
        v35 = v38;
        v34 = v14;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v34, &v35);
      }
      goto LABEL_29;
    }
    memset(Str, 0, sizeof(Str));
    if ( a2 == -2147483646 )
    {
      v16 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      Str,
                      L"HKLM\\",
                      0xFFFFFFFF);
      v10 = v16;
      if ( (int)v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          105,
          retaddr,
          (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          v16,
          v24,
          v26,
          v27);
LABEL_25:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Str);
        goto LABEL_26;
      }
    }
    else
    {
      v17 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      Str,
                      L"HKU\\",
                      0xFFFFFFFF);
      v10 = v17;
      if ( (int)v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          109,
          retaddr,
          (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          v17,
          v24,
          v26,
          v27);
        goto LABEL_25;
      }
    }
    if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimStart(Str[0]) != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v19, v18);
    v20 = wcslen(v30[0]);
    v21 = (void *)_AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)v30[0], v20, v20, a4);
    v10 = v21;
    if ( (int)v21 >= 0 )
      v10 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        115,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        v21,
        v24,
        v26,
        v27);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    86,
    retaddr,
    (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    StringHkey,
    v24,
    v26,
    v27);
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v31);
  return v10;
}
