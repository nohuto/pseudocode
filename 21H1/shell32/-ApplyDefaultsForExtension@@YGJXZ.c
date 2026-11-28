/*
 * XREFs of ?ApplyDefaultsForExtension@@YGJXZ @ 0x69BD6EE4
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z @ 0x69907140 (-OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z @ 0x69BD7B20 (-OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _UserAssocSet@16 @ 0x6996B9A1 (_UserAssocSet@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x69ABB68F (-s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 */

LSTATUS __stdcall ApplyDefaultsForExtension()
{
  LSTATUS result; // eax
  void *v1; // eax
  void *v2; // esi
  unsigned int v3; // ebx
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, unsigned int, GUID *, void **); // edi
  void *v6; // eax
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, _DWORD *, _DWORD *); // ebx
  _DWORD *v9; // edi
  _DWORD *v10; // eax
  void *v11; // eax
  WCHAR *v12; // esi
  int v13; // ecx
  unsigned __int16 *v14; // [esp+0h] [ebp-26Ch]
  unsigned int v15; // [esp+0h] [ebp-26Ch]
  unsigned int v16; // [esp+4h] [ebp-268h]
  const char *v17; // [esp+4h] [ebp-268h]
  int v18; // [esp+8h] [ebp-264h]
  void (__stdcall *v19)(LPVOID); // [esp+10h] [ebp-25Ch] BYREF
  void (__stdcall *v20)(LPVOID); // [esp+14h] [ebp-258h] BYREF
  void (__stdcall *v21)(LPVOID); // [esp+18h] [ebp-254h] BYREF
  void (__stdcall *v22)(LPVOID); // [esp+1Ch] [ebp-250h] BYREF
  WCHAR *v23; // [esp+20h] [ebp-24Ch] BYREF
  WCHAR *v24; // [esp+24h] [ebp-248h] BYREF
  int v25; // [esp+28h] [ebp-244h] BYREF
  int v26; // [esp+2Ch] [ebp-240h] BYREF
  CLSID pclsid; // [esp+30h] [ebp-23Ch] BYREF
  unsigned int v28; // [esp+40h] [ebp-22Ch] BYREF
  WCHAR *v29; // [esp+44h] [ebp-228h] BYREF
  int v30; // [esp+48h] [ebp-224h] BYREF
  void *v31; // [esp+4Ch] [ebp-220h] BYREF
  void *v32; // [esp+50h] [ebp-21Ch] BYREF
  WCHAR psz[266]; // [esp+54h] [ebp-218h] BYREF
  int v34; // [esp+268h] [ebp-4h]

  result = SHRegGetStringEx(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)&stru_69891690,
             2u,
             psz,
             0x104u,
             v14,
             v16);
  if ( result >= 0 )
  {
    v1 = (void *)SHCLSIDFromString(psz, &pclsid);
    v2 = v1;
    if ( (int)v1 >= 0 )
    {
      v3 = 0;
      v31 = 0;
      v34 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
      v2 = (void *)_SHCoCreateInstance(&pclsid, 0, 0x401u, 1, 0, &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v31);
      if ( (int)v2 >= 0
        && (v28 = 0,
            v2 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v31 + 12))(
                           *(_DWORD *)(*(_DWORD *)v31 + 12),
                           v31,
                           &v28),
            (int)v2 >= 0) )
      {
        v26 = 0;
        if ( v28 )
        {
          while ( 1 )
          {
            v32 = 0;
            LOBYTE(v34) = 1;
            v4 = v31;
            v5 = *(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v31 + 16);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v32);
            v6 = (void *)v5(v5, v4, v3, &_GUID_be23e0f4_fa93_4dd5_b74f_138b95f338e0, &v32);
            v2 = v6;
            if ( (int)v6 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
                v6,
                v15,
                v17,
                v18);
              goto LABEL_24;
            }
            v29 = 0;
            v30 = 0;
            LOBYTE(v34) = 3;
            v7 = v32;
            v8 = *(int (__thiscall **)(_DWORD, void *, _DWORD *, _DWORD *))(*(_DWORD *)v32 + 12);
            v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v30);
            v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v29);
            v11 = (void *)v8(v8, v7, v10, v9);
            v2 = v11;
            if ( (int)v11 < 0 )
              break;
            v12 = v29;
            UserAssocSet((char *)2, v30, 0);
            CAssocHandler::s_AdjustPromptCount(v12, 0, v13, ASSOC_FILTER_NONE);
            LOBYTE(v34) = 2;
            if ( v30 )
            {
              v25 = v30;
              v22 = CoTaskMemFree;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v25);
            }
            LOBYTE(v34) = 1;
            if ( v29 )
            {
              v24 = v29;
              v21 = CoTaskMemFree;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v24);
            }
            LOBYTE(v34) = 0;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v32);
            v3 = v26 + 1;
            v26 = v3;
            if ( v3 >= v28 )
              goto LABEL_15;
          }
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            v11,
            v15,
            v17,
            v18);
          LOBYTE(v34) = 2;
          if ( v30 )
          {
            v26 = v30;
            v20 = CoTaskMemFree;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v26);
          }
          LOBYTE(v34) = 1;
          if ( v29 )
          {
            v23 = v29;
            v19 = CoTaskMemFree;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v23);
          }
LABEL_24:
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v32);
        }
        else
        {
LABEL_15:
          v2 = 0;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          v2,
          v15,
          v17,
          v18);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v1,
        v15,
        v17,
        v18);
    }
    return (LSTATUS)v2;
  }
  return result;
}
