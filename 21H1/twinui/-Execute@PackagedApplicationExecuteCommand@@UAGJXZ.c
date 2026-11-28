/*
 * XREFs of ?Execute@PackagedApplicationExecuteCommand@@UAGJXZ @ 0x101E5490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IAEKXZ @ 0x10117854 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@ABV01@@Z @ 0x101E50CD (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@ABV01@@Z.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z @ 0x101E5A2B (-_GetSelectedItem@CWRLExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z.c)
 *     ?ParseAppLaunchUriFromString@@YG?AVParsedAppLaunchUri@@PBG@Z @ 0x101E759D (-ParseAppLaunchUriFromString@@YG-AVParsedAppLaunchUri@@PBG@Z.c)
 */

int __stdcall PackagedApplicationExecuteCommand::Execute(PackagedApplicationExecuteCommand *this)
{
  const struct _GUID *v1; // ecx
  int v2; // eax
  const WCHAR *v3; // eax
  LPVOID v4; // esi
  void **v5; // edx
  void **v6; // ecx
  void **v7; // eax
  void *v8; // edi
  void *v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-D4h]
  const char *v12; // [esp+4h] [ebp-D0h]
  int v13; // [esp+8h] [ebp-CCh]
  int v14; // [esp+10h] [ebp-C4h] BYREF
  BOOL (__stdcall *v15)(HANDLE); // [esp+14h] [ebp-C0h] BYREF
  int v16; // [esp+18h] [ebp-BCh] BYREF
  void **v17; // [esp+1Ch] [ebp-B8h]
  void *v18; // [esp+20h] [ebp-B4h] BYREF
  char v19; // [esp+24h] [ebp-B0h]
  void **v20; // [esp+28h] [ebp-ACh]
  int v21; // [esp+2Ch] [ebp-A8h] BYREF
  char v22; // [esp+30h] [ebp-A4h]
  int v23; // [esp+34h] [ebp-A0h] BYREF
  void *v24; // [esp+38h] [ebp-9Ch]
  void *v25; // [esp+3Ch] [ebp-98h]
  void *SelectedItem; // [esp+40h] [ebp-94h]
  void (__stdcall *v27)(LPVOID); // [esp+44h] [ebp-90h] BYREF
  int v28; // [esp+48h] [ebp-8Ch] BYREF
  void *v29; // [esp+4Ch] [ebp-88h]
  void *v30; // [esp+50h] [ebp-84h] BYREF
  int v31; // [esp+54h] [ebp-80h] BYREF
  LPVOID ppv; // [esp+58h] [ebp-7Ch] BYREF
  int v33; // [esp+5Ch] [ebp-78h]
  void *v34[6]; // [esp+60h] [ebp-74h] BYREF
  void *v35[6]; // [esp+78h] [ebp-5Ch] BYREF
  void *v36[6]; // [esp+90h] [ebp-44h] BYREF
  void *v37[10]; // [esp+A8h] [ebp-2Ch] BYREF
  int v38; // [esp+D0h] [ebp-4h]
  void *retaddr; // [esp+D8h] [ebp+4h]

  v38 = 1;
  v30 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
  SelectedItem = (void *)CWRLExecuteCommandBase::_GetSelectedItem(this, (unsigned int)v1, v1, &v30);
  if ( (int)SelectedItem < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\activationhandler.cpp",
      SelectedItem,
      v11,
      v12,
      v13);
LABEL_35:
    JUMPOUT(0x101E582E);
  }
  v28 = 0;
  v20 = (void **)&v28;
  v21 = 0;
  v22 = 1;
  LOBYTE(v38) = 3;
  v25 = (void *)(*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int *))(*(_DWORD *)v30 + 68))(
                  *(_DWORD *)(*(_DWORD *)v30 + 68),
                  v30,
                  &PKEY_ItemNameDisplay,
                  &v21);
  if ( (int)v25 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\activationhandler.cpp",
      v25,
      v11,
      v12,
      v13);
    goto LABEL_35;
  }
  LOBYTE(v38) = 2;
  if ( v22 )
  {
    v2 = v21;
    v33 = v21;
    if ( *v20 )
    {
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v20);
      v2 = v33;
    }
    *v20 = (void *)v2;
  }
  ParseAppLaunchUriFromString(v34, v28);
  ppv = 0;
  LOBYTE(v38) = 5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v24 = (void *)CoCreateInstance(
                  &_GUID_168eb462_775f_42ae_9111_d714b2306c2e,
                  0,
                  3u,
                  &_GUID_72e3a5b0_8fea_485c_9f8b_822b16dba17f,
                  &ppv);
  if ( (int)v24 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\activationhandler.cpp",
      v24,
      v11,
      v12,
      v13);
    goto LABEL_35;
  }
  v31 = 0;
  LOBYTE(v38) = 6;
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v31);
  if ( (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))ppv)(
         **(_DWORD **)ppv,
         ppv,
         &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
         &v31) >= 0 )
  {
    v29 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v31 + 12))(
                    *(_DWORD *)(*(_DWORD *)v31 + 12),
                    v31,
                    *((_DWORD *)this + 5));
    if ( (int)v29 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\centennial\\activationhandler.cpp",
        v29,
        v11,
        v12,
        v13);
      goto LABEL_35;
    }
  }
  v3 = (const WCHAR *)((char *)this + 88);
  if ( *((_DWORD *)this + 27) >= 8u )
    v3 = *(const WCHAR **)v3;
  v33 = CompareStringOrdinal(v3, -1, L"runas", -1, 1) == 2;
  v23 = 0;
  v4 = ppv;
  v29 = ppv;
  v17 = (void **)&v23;
  v18 = 0;
  v19 = 1;
  LOBYTE(v38) = 9;
  std::wstring::wstring((int)v37, v34);
  LOBYTE(v38) = 10;
  v5 = (void **)v36[0];
  if ( v36[5] < (void *)8 )
    v5 = v36;
  v6 = (void **)v35[0];
  if ( v35[5] < (void *)8 )
    v6 = v35;
  v7 = (void **)v37[0];
  if ( v37[5] < (void *)8 )
    v7 = v37;
  v33 = (*(int (__thiscall **)(_DWORD, void *, void **, void **, void **, int, _DWORD, void **))(*(_DWORD *)v4 + 16))(
          *(_DWORD *)(*(_DWORD *)v4 + 16),
          v29,
          v7,
          v6,
          v5,
          v33,
          0,
          &v18);
  if ( v33 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\activationhandler.cpp",
      (void *)v33,
      v11,
      v12,
      v13);
    goto LABEL_35;
  }
  LOBYTE(v38) = 9;
  std::wstring::_Tidy(v37, 0, 1, 0);
  LOBYTE(v38) = 8;
  if ( v19 )
  {
    v8 = v18;
    v9 = *v17;
    if ( *v17 && v9 != (void *)-1 )
      wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v9);
    *v17 = v8;
  }
  LOBYTE(v38) = 11;
  if ( v23 && v23 != -1 )
  {
    v16 = v23;
    v15 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
  }
  LOBYTE(v38) = 5;
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v31);
  LOBYTE(v38) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  LOBYTE(v38) = 12;
  std::wstring::_Tidy(v36, 0, 1, 0);
  std::wstring::_Tidy(v35, 0, 1, 0);
  std::wstring::_Tidy(v34, 0, 1, 0);
  LOBYTE(v38) = 1;
  if ( v28 )
  {
    v14 = v28;
    v27 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v27, &v14);
  }
  LOBYTE(v38) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
  return 0;
}
