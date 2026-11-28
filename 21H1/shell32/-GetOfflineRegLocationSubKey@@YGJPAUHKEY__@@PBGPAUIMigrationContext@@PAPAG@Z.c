/*
 * XREFs of ?GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z @ 0x69CC3DB9
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x698C9A33 (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAG@Z$1?SysFreeString@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998971B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAG@Z$1-SysFreeString@@YGX0@ZU-$.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z @ 0x69BDE6E8 (-_TrimStart@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 *     ?GetStringHkey@@YGJPAUHKEY__@@PAPAG@Z @ 0x69CC4012 (-GetStringHkey@@YGJPAUHKEY__@@PAPAG@Z.c)
 */

void *__userpurge GetOfflineRegLocationSubKey@<eax>(
        OLECHAR *a1@<edx>,
        int a2@<ecx>,
        HKEY a3,
        char **a4,
        struct IMigrationContext *a5,
        unsigned __int16 **a6)
{
  void *v7; // ecx
  void *StringHkey; // eax
  void *v9; // edi
  void *v10; // eax
  _DWORD *v11; // edi
  BSTR v12; // esi
  void (__stdcall *v13)(BSTR); // esi
  void *v14; // eax
  void *v15; // eax
  void *v16; // ecx
  unsigned int v17; // kr00_4
  HKEY v19; // [esp+0h] [ebp-68h]
  unsigned int v20; // [esp+0h] [ebp-68h]
  unsigned __int16 **v21; // [esp+4h] [ebp-64h]
  const char *v22; // [esp+4h] [ebp-64h]
  int v23; // [esp+8h] [ebp-60h]
  OLECHAR *psz[3]; // [esp+14h] [ebp-54h] BYREF
  void (__stdcall *v25)(BSTR); // [esp+20h] [ebp-48h] BYREF
  void (__stdcall *v26)(BSTR); // [esp+24h] [ebp-44h] BYREF
  wchar_t *Str[3]; // [esp+28h] [ebp-40h] BYREF
  LPVOID v28[3]; // [esp+34h] [ebp-34h] BYREF
  LPVOID v29; // [esp+40h] [ebp-28h] BYREF
  int v30; // [esp+44h] [ebp-24h]
  int v31; // [esp+48h] [ebp-20h]
  char **v32; // [esp+4Ch] [ebp-1Ch] BYREF
  unsigned int v33; // [esp+50h] [ebp-18h] BYREF
  char **v34; // [esp+54h] [ebp-14h] BYREF
  BSTR v35[3]; // [esp+58h] [ebp-10h] BYREF
  int v36; // [esp+64h] [ebp-4h]

  v35[0] = a1;
  v34 = a4;
  *a4 = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(MEMORY[0] + 76))(*(_DWORD *)(MEMORY[0] + 76), 0, &v33) < 0
    || (_WORD)v33 != 0xFFFF )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v7);
  }
  v29 = 0;
  v30 = 0;
  v31 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
  v30 = -1;
  v31 = -1;
  StringHkey = (void *)GetStringHkey(v19, v21);
  v9 = StringHkey;
  if ( (int)StringHkey >= 0 )
  {
    memset(psz, 0, sizeof(psz));
    v10 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (int)psz,
                    (int)L"%s\\%s",
                    v29,
                    v35[0]);
    v9 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        v10,
        v20,
        v22,
        v23);
LABEL_29:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)psz);
      goto LABEL_30;
    }
    v32 = 0;
    v36 = -1;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v32);
    v12 = SysAllocString(psz[0]);
    v9 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, BSTR, _DWORD *))(MEMORY[0] + 84))(
                   *(_DWORD *)(MEMORY[0] + 84),
                   0,
                   v12,
                   v11);
    v36 = 1;
    if ( v12 )
    {
      v35[0] = v12;
      v13 = SysFreeString;
      v26 = SysFreeString;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, v35);
    }
    else
    {
      v13 = SysFreeString;
    }
    v36 = -1;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        v9,
        v20,
        v22,
        v23);
LABEL_26:
      v36 = 2;
      if ( v32 )
      {
        v34 = v32;
        v25 = v13;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v34);
      }
      v36 = -1;
      goto LABEL_29;
    }
    memset(v28, 0, sizeof(v28));
    v14 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (char **)v28,
                    (const unsigned __int16 *)v32,
                    0xFFFFFFFF);
    v9 = v14;
    if ( (int)v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        v14,
        v20,
        v22,
        v23);
LABEL_25:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v28);
      goto LABEL_26;
    }
    memset(Str, 0, sizeof(Str));
    if ( a2 == -2147483646 )
    {
      v15 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (char **)Str,
                      L"HKLM\\",
                      0xFFFFFFFF);
      v9 = v15;
      if ( (int)v15 < 0 )
        goto LABEL_22;
    }
    else
    {
      v15 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (char **)Str,
                      L"HKU\\",
                      0xFFFFFFFF);
      v9 = v15;
      if ( (int)v15 < 0 )
        goto LABEL_22;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimStart(v28, Str[0]) != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v16);
    v17 = wcslen((const unsigned __int16 *)v28[0]);
    v15 = (void *)_AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)v28[0], v17, v17, v34);
    v9 = v15;
    if ( (int)v15 >= 0 )
    {
      v9 = 0;
      goto LABEL_24;
    }
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      v15,
      v20,
      v22,
      v23);
LABEL_24:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)Str);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    StringHkey,
    v20,
    v22,
    v23);
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v29);
  return v9;
}
