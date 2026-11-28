/*
 * XREFs of ?LookupShellNewExtensions@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x69C72110
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ @ 0x69C722E0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAE@XZ @ 0x6995C1BE (--1-$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@EU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@details@wil@@QAE@XZ @ 0x6996BE81 (--1-$out_param_t@V-$unique_ptr@$$BY0A@EU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil.c)
 *     ??$out_param@V?$unique_ptr@$$BY0A@EU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@wil@@YG?AU?$out_param_t@V?$unique_ptr@$$BY0A@EU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@details@0@AAV?$unique_ptr@$$BY0A@EU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@Z @ 0x6996C25B (--$out_param@V-$unique_ptr@$$BY0A@EU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil@@@w.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@StateRepoHelpers@@YGJPAUIInspectable@@PBGABV_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@Z @ 0x699A2B80 (--$IterateThroughOneOrMultiplePropertySets@V_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@StateRep.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGABU_GUID@@PAPAX@Z @ 0x69A71EB7 (-LookupInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGABU_GUID@@PAPAX@Z.c)
 */

void *__thiscall StateRepoNewMenuCache::LookupShellNewExtensions(void *this, int a2, void *a3)
{
  int (__thiscall *v4)(_DWORD, void *, void **); // esi
  void *v5; // eax
  void *v6; // esi
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, unsigned int *, int); // edi
  int v9; // eax
  int v10; // eax
  void *v11; // eax
  void *v12; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-58h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-58h]
  unsigned int v16; // [esp+0h] [ebp-58h]
  const struct _GUID *v17; // [esp+4h] [ebp-54h]
  const struct _GUID *v18; // [esp+4h] [ebp-54h]
  const char *v19; // [esp+4h] [ebp-54h]
  void **v20; // [esp+8h] [ebp-50h]
  void **v21; // [esp+8h] [ebp-50h]
  int v22; // [esp+8h] [ebp-50h]
  void **v23[3]; // [esp+14h] [ebp-44h] BYREF
  _DWORD v24[3]; // [esp+20h] [ebp-38h] BYREF
  void *v25; // [esp+2Ch] [ebp-2Ch] BYREF
  unsigned int v26; // [esp+30h] [ebp-28h] BYREF
  void *v27; // [esp+34h] [ebp-24h] BYREF
  void *v28; // [esp+38h] [ebp-20h] BYREF
  int (__thiscall ***v29)(_DWORD, _DWORD, GUID *, void **); // [esp+3Ch] [ebp-1Ch] BYREF
  struct IInspectable v30; // [esp+40h] [ebp-18h] BYREF
  struct IInspectable v31; // [esp+44h] [ebp-14h] BYREF
  int v32; // [esp+54h] [ebp-4h]

  v25 = a3;
  v28 = 0;
  v32 = 0;
  v4 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)a3 + 72);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
  v5 = (void *)v4(v4, a3, &v28);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v26 = 0;
    v27 = 0;
    v7 = v28;
    v8 = *(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v28 + 312);
    v9 = wil::out_param<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>(
           (int)v23,
           (int)&v27);
    LOBYTE(v32) = 2;
    v10 = v8(v8, v7, &v26, v9 + 4);
    LOBYTE(v32) = 1;
    v6 = (void *)v10;
    wil::details::out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>(v23);
    if ( (int)v6 >= 0 )
    {
      v29 = 0;
      LOBYTE(v32) = 3;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
      v11 = (void *)SRDictionaryToPropertySet(v26, v27, &v29);
      v6 = v11;
      if ( (int)v11 >= 0 )
      {
        v30.lpVtbl = 0;
        LOBYTE(v32) = 4;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
        v12 = StateRepoHelpers::LookupInPropertySet(
                L"FileTypeAssociation",
                v29,
                (StateRepoHelpers *)&_GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                &v30,
                v14,
                v17,
                v20);
        v6 = v12;
        if ( (int)v12 >= 0 )
        {
          v31.lpVtbl = 0;
          LOBYTE(v32) = 5;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
          v6 = StateRepoHelpers::LookupInPropertySet(
                 L"SupportedFileTypes",
                 v30.lpVtbl,
                 (StateRepoHelpers *)&_GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                 &v31,
                 v15,
                 v18,
                 v21);
          if ( (int)v6 >= 0
            && (v24[1] = a2,
                v24[2] = &v25,
                v24[0] = this,
                v6 = StateRepoHelpers::IterateThroughOneOrMultiplePropertySets<_lambda_7fffd422e45b48bcf2d299bd1cd19651_>((int)v24),
                (int)v6 >= 0) )
          {
            v6 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
              v6,
              v16,
              v19,
              v22);
          }
          Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v31);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            v12,
            (unsigned int)v15,
            (const char *)v18,
            (int)v21);
        }
        Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v30);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          v11,
          (unsigned int)v14,
          (const char *)v17,
          (int)v20);
      }
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v29);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        v6,
        (unsigned int)v14,
        (const char *)v17,
        (int)v20);
    }
    wistd::unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>(&v27);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      v5,
      (unsigned int)v14,
      (const char *)v17,
      (int)v20);
  }
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v28);
  return v6;
}
