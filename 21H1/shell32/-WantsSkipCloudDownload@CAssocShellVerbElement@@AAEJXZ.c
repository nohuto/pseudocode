/*
 * XREFs of ?WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ @ 0x69A6F768
 * Callers:
 *     ?QueryExists@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBG@Z @ 0x69A6F050 (-QueryExists@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ??1CAppPathReader@@QAE@XZ @ 0x698FA8F4 (--1CAppPathReader@@QAE@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QAEHPBG@Z @ 0x69A718C8 (-DoesValueExist@CAppPathReader@@QAEHPBG@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QAEJPBG0@Z @ 0x69A71E3D (-Init@StateRepositoryFileTypeAssocReader@@QAEJPBG0@Z.c)
 *     ?WantsSkipCloudDownload@StateRepositoryFileTypeAssocReader@@QAEJPA_N@Z @ 0x69A724D4 (-WantsSkipCloudDownload@StateRepositoryFileTypeAssocReader@@QAEJPA_N@Z.c)
 */

int __thiscall CAssocShellVerbElement::WantsSkipCloudDownload(CAssocShellVerbElement *this)
{
  char *v2; // esi
  unsigned __int16 **v3; // eax
  int v4; // esi
  unsigned int v5; // kr00_4
  void *v6; // eax
  int v7; // esi
  int (__thiscall *v8)(_DWORD, int, int, _DWORD, _DWORD *); // edi
  _DWORD *v9; // eax
  int v10; // esi
  int (__thiscall *v11)(_DWORD, int, _DWORD *); // edi
  _DWORD *v12; // eax
  void *v13; // eax
  const unsigned __int16 *v14; // edx
  const unsigned __int16 *v15; // ecx
  unsigned int v17; // [esp+0h] [ebp-68h]
  const char *v18; // [esp+4h] [ebp-64h]
  int v19; // [esp+8h] [ebp-60h]
  void (__stdcall *v20)(LPVOID); // [esp+10h] [ebp-58h] BYREF
  void (__stdcall *v21)(LPVOID); // [esp+14h] [ebp-54h] BYREF
  void (__stdcall *v22)(LPVOID); // [esp+18h] [ebp-50h] BYREF
  CAssocShellVerbElement *v23; // [esp+1Ch] [ebp-4Ch]
  bool v24; // [esp+23h] [ebp-45h] BYREF
  const unsigned __int16 *v25; // [esp+24h] [ebp-44h] BYREF
  int v26; // [esp+28h] [ebp-40h] BYREF
  _WORD *v27; // [esp+2Ch] [ebp-3Ch] BYREF
  _DWORD v28[4]; // [esp+30h] [ebp-38h] BYREF
  char *v29; // [esp+40h] [ebp-28h] BYREF
  int v30; // [esp+44h] [ebp-24h] BYREF
  _WORD *v31; // [esp+48h] [ebp-20h] BYREF
  HSTRING v32; // [esp+4Ch] [ebp-1Ch] BYREF
  HSTRING string; // [esp+50h] [ebp-18h]
  const unsigned __int16 *v34; // [esp+54h] [ebp-14h] BYREF
  int v35; // [esp+64h] [ebp-4h]

  v23 = this;
  v34 = 0;
  v35 = 0;
  v2 = (char *)this + 4;
  v3 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v34);
  if ( CAssocShellVerbElement::QueryString((int)v2, 33619975, 0, v3) >= 0 )
  {
    v28[1] = -1;
    v28[3] = -1;
    v28[0] = 0;
    v28[2] = 0;
    v29 = 0;
    LOBYTE(v35) = 1;
    v4 = 0;
    v5 = wcslen(v34);
    v6 = (void *)_AllocStringWorker<CTCoAllocPolicy>(v34, v5, v5, &v29);
    if ( (int)v6 >= 0 )
    {
      if ( CAppPathReader::DoesValueExist((CAppPathReader *)v28, L"SkipCloudDownload") )
      {
        CAppPathReader::~CAppPathReader((CAppPathReader *)v28);
        goto LABEL_24;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v6,
        v17,
        v18,
        v19);
    }
    CAppPathReader::~CAppPathReader((CAppPathReader *)v28);
  }
  v30 = 0;
  LOBYTE(v35) = 2;
  v7 = *((_DWORD *)this + 5) + 4;
  v8 = *(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD *))(*(_DWORD *)v7 + 12);
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v30);
  v4 = v8(v8, v7, 458756, 0, v9);
  if ( v4 >= 0 )
  {
    v31 = 0;
    LOBYTE(v35) = 3;
    v10 = *((_DWORD *)v23 + 5) + 16;
    v11 = *(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v10 + 20);
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v31);
    v13 = (void *)v11(v11, v10, v12);
    v4 = (int)v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v13,
        v17,
        v18,
        v19);
      goto LABEL_20;
    }
    if ( v30 && IsFileExtension(v31) )
    {
      v32 = 0;
      string = 0;
      v4 = StateRepositoryFileTypeAssocReader::Init((StateRepositoryFileTypeAssocReader *)&v32, v14, v15);
      if ( v4 < 0
        || (v4 = StateRepositoryFileTypeAssocReader::WantsSkipCloudDownload(
                   (StateRepositoryFileTypeAssocReader *)&v32,
                   &v24),
            v4 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (void *)v4,
          v17,
          v18,
          v19);
LABEL_17:
        WindowsDeleteString(string);
        string = 0;
        WindowsDeleteString(v32);
        goto LABEL_20;
      }
      if ( v24 )
      {
        v4 = 0;
        goto LABEL_17;
      }
      WindowsDeleteString(string);
      string = 0;
      WindowsDeleteString(v32);
    }
    v4 = -2147023728;
LABEL_20:
    LOBYTE(v35) = 2;
    if ( v31 )
    {
      v27 = v31;
      v22 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v27);
    }
  }
  LOBYTE(v35) = 0;
  if ( v30 )
  {
    v26 = v30;
    v21 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v26);
  }
LABEL_24:
  v35 = -1;
  if ( v34 )
  {
    v25 = v34;
    v20 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v25);
  }
  return v4;
}
