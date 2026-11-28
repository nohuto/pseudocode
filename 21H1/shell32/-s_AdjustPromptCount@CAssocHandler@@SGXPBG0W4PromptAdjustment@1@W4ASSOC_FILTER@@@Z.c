/*
 * XREFs of ?s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x69ABB68F
 * Callers:
 *     ?UpdatePromptCountInternal@CAssocHandler@@AAEJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PBG@Z @ 0x69ABA9AA (-UpdatePromptCountInternal@CAssocHandler@@AAEJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PBG@Z.c)
 *     ?ApplyDefaultsForExtension@@YGJXZ @ 0x69BD6EE4 (-ApplyDefaultsForExtension@@YGJXZ.c)
 *     ?ApplyExtraPromptsByExtension@@YGJXZ @ 0x69BD75E2 (-ApplyExtraPromptsByExtension@@YGJXZ.c)
 *     _UserAssocSetWindowsDefault@16 @ 0x69BD87A2 (_UserAssocSetWindowsDefault@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CGJPBG0PAKPAPAUHKEY__@@PAGK@Z @ 0x69ABB8D7 (-s_GetPromptCountAndKey@CAssocHandler@@CGJPBG0PAKPAPAUHKEY__@@PAGK@Z.c)
 *     _SHAssocEnumHandlers@12 @ 0x69ABBC80 (_SHAssocEnumHandlers@12.c)
 *     _SHAssocEnumHandlersForProtocolByApplicationInternal@16 @ 0x69ABBD09 (_SHAssocEnumHandlersForProtocolByApplicationInternal@16.c)
 */

int __fastcall CAssocHandler::s_AdjustPromptCount(WCHAR *a1, const WCHAR *a2, int a3, ASSOC_FILTER afFilter)
{
  HRESULT v5; // eax
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, PCWSTR *); // edi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, GUID *, void **); // edi
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, _DWORD, _DWORD *); // edi
  _DWORD *v12; // eax
  HKEY *v13; // ecx
  IEnumAssocHandlers *v14; // esi
  HRESULT (__stdcall *Next)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *); // edi
  unsigned __int16 *v17; // [esp+0h] [ebp-258h]
  unsigned int v18; // [esp+4h] [ebp-254h]
  void (__stdcall *v19)(LPVOID); // [esp+10h] [ebp-248h] BYREF
  unsigned __int16 v20[2]; // [esp+14h] [ebp-244h] BYREF
  HKEY hKey; // [esp+18h] [ebp-240h] BYREF
  PCWSTR psz2; // [esp+1Ch] [ebp-23Ch]
  int v23; // [esp+20h] [ebp-238h] BYREF
  PCWSTR psz1; // [esp+24h] [ebp-234h] BYREF
  int v25; // [esp+28h] [ebp-230h]
  int v26; // [esp+2Ch] [ebp-22Ch]
  int v27; // [esp+30h] [ebp-228h] BYREF
  void *v28; // [esp+34h] [ebp-224h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [esp+38h] [ebp-220h] BYREF
  void *v30; // [esp+3Ch] [ebp-21Ch] BYREF
  HKEY__ ValueName; // [esp+40h] [ebp-218h] BYREF
  int v32; // [esp+254h] [ebp-4h]

  psz2 = a2;
  ppEnumHandler = 0;
  v32 = 0;
  if ( IsFileExtension(a1) )
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppEnumHandler);
    v5 = SHAssocEnumHandlers(a1, afFilter, &ppEnumHandler);
  }
  else
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppEnumHandler);
    v5 = SHAssocEnumHandlersForProtocolByApplicationInternal(
           &_GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
           &ppEnumHandler);
  }
  if ( v5 >= 0 )
  {
    v30 = 0;
    while ( 1 )
    {
      LOBYTE(v32) = 1;
      v14 = ppEnumHandler;
      Next = ppEnumHandler->lpVtbl->Next;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *), IEnumAssocHandlers *, int, void **, _DWORD))Next)(
             Next,
             v14,
             1,
             &v30,
             0) )
      {
        break;
      }
      psz1 = 0;
      v25 = 0;
      v26 = 0;
      LOBYTE(v32) = 2;
      if ( !psz2
        || (v6 = v30,
            v7 = *(int (__thiscall **)(_DWORD, void *, PCWSTR *))(*(_DWORD *)v30 + 16),
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&psz1),
            v25 = -1,
            v26 = -1,
            v7(v7, v6, &psz1) < 0)
        || !StrCmpIW(psz1, psz2) )
      {
        v27 = 0;
        v28 = 0;
        LOBYTE(v32) = 4;
        v8 = v30;
        v9 = **(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v30;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
        if ( v9(v9, v8, &_GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec, &v28) >= 0 )
        {
          v10 = v28;
          v11 = *(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD *))(*(_DWORD *)v28 + 16);
          v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v27);
          if ( v11(v11, v10, 0, v12) >= 0
            && CAssocHandler::s_GetPromptCountAndKey(
                 v20,
                 (const unsigned __int16 *)&hKey,
                 (unsigned int *)&ValueName,
                 v13,
                 v17,
                 v18) >= 0 )
          {
            if ( *(_DWORD *)v20 )
              SHRegSetDWORD(0, hKey, (const WCHAR *)&ValueName, 0, v17, v18);
            RegCloseKey(hKey);
          }
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
        LOBYTE(v32) = 2;
        if ( v27 )
        {
          v23 = v27;
          v19 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v23);
        }
      }
      LOBYTE(v32) = 5;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&psz1);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
  }
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppEnumHandler);
}
