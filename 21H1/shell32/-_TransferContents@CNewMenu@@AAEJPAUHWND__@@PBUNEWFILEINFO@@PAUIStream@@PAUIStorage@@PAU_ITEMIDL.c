/*
 * XREFs of ?_TransferContents@CNewMenu@@AAEJPAUHWND__@@PBUNEWFILEINFO@@PAUIStream@@PAUIStorage@@PAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7C3C0
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A1B8 (-_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_CopyTemplate@CNewMenu@@AAEJPAUIStream@@PBUNEWFILEINFO@@@Z @ 0x69C79E29 (-_CopyTemplate@CNewMenu@@AAEJPAUIStream@@PBUNEWFILEINFO@@@Z.c)
 *     ?_RunCommand@CNewMenu@@AAEJPAUHWND__@@PBG1@Z @ 0x69C7C0C2 (-_RunCommand@CNewMenu@@AAEJPAUHWND__@@PBG1@Z.c)
 */

int __thiscall CNewMenu::_TransferContents(
        CNewMenu *this,
        HWND a2,
        const struct NEWFILEINFO *a3,
        IStream *pstm,
        struct IStorage *a5,
        struct _ITEMIDLIST_ABSOLUTE *a6)
{
  HRESULT v6; // ebx
  char *v7; // eax
  char *v8; // eax
  char *v9; // eax
  char *v10; // eax
  char *v11; // eax
  int *v12; // eax
  HRESULT Instance; // esi
  int v14; // edx
  int v15; // eax
  LPCWSTR *v17; // eax
  HRESULT v18; // esi
  unsigned int v20; // [esp+0h] [ebp-23Ch]
  const unsigned __int16 *v21; // [esp+4h] [ebp-238h]
  int v22; // [esp+8h] [ebp-234h]
  const ITEMIDLIST *v24; // [esp+14h] [ebp-228h] BYREF
  unsigned __int16 *v25; // [esp+18h] [ebp-224h] BYREF
  HWND v26; // [esp+1Ch] [ebp-220h] BYREF
  unsigned __int16 v27[268]; // [esp+20h] [ebp-21Ch] BYREF
  int v28; // [esp+238h] [ebp-4h]

  v6 = 0;
  v26 = a2;
  v7 = *(char **)a3;
  v25 = (unsigned __int16 *)pstm;
  v24 = (const ITEMIDLIST *)a6;
  v8 = v7 - 1;
  if ( !v8 )
  {
    v6 = IStream_Write(pstm, *((const void **)a3 + 1), *((_DWORD *)a3 + 2));
    if ( v6 < 0 )
      return v6;
    return ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, DWORD), unsigned __int16 *, _DWORD))pstm->Commit)(
             pstm->Commit,
             v25,
             0);
  }
  v9 = v8 - 1;
  if ( !v9 )
    return CNewMenu::_CopyTemplate(a6, pstm, (PCWSTR *)a3);
  v10 = v9 - 1;
  if ( !v10 )
    return v6;
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( v11 != (char *)1 )
      return -2147467259;
    return v6;
  }
  if ( !*((_DWORD *)a3 + 4) )
  {
    v27[0] = 0;
    if ( !a6 )
      return v6;
    v25 = 0;
    v17 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v25);
    v18 = SHGetPathFromIDListAlloc(v24, v17, 2);
    if ( v18 >= 0 )
      v18 = StringCchCopyW(260, (char *)v27, v25, v20, v21);
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v25);
    if ( v18 < 0 )
      return v6;
    return CNewMenu::_RunCommand(this, v26, v27, *((const unsigned __int16 **)a3 + 1));
  }
  v26 = 0;
  v28 = 0;
  v12 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v26);
  Instance = CoCreateInstance(
               &_GUID_168eb462_775f_42ae_9111_d714b2306c2e,
               0,
               1u,
               &_GUID_72e3a5b0_8fea_485c_9f8b_822b16dba17f,
               (LPVOID *)v12);
  if ( Instance < 0 )
  {
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
      (void *)Instance,
      v20,
      (const char *)v21,
      v22);
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v26);
    return Instance;
  }
  if ( *((_DWORD *)a3 + 5) == 1 )
  {
    v14 = 32;
  }
  else
  {
    if ( *((_DWORD *)a3 + 5) != 2 )
    {
      Instance = -2147418113;
      goto LABEL_19;
    }
    v14 = 128;
  }
  v15 = *((_DWORD *)a3 + 6);
  if ( v15 )
  {
    if ( v15 != 1 )
    {
      Instance = -2147418113;
      goto LABEL_19;
    }
  }
  else
  {
    v14 |= 0x100u;
  }
  v24 = 0;
  Instance = (*(int (__thiscall **)(_DWORD, HWND, _DWORD, _DWORD, _DWORD, int, _DWORD, const ITEMIDLIST **))(*(_DWORD *)v26 + 16))(
               *(_DWORD *)(*(_DWORD *)v26 + 16),
               v26,
               *((_DWORD *)a3 + 3),
               *((_DWORD *)a3 + 4),
               *((_DWORD *)a3 + 1),
               v14,
               0,
               &v24);
  if ( Instance < 0 )
    goto LABEL_19;
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v26);
  return v6;
}
