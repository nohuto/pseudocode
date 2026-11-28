/*
 * XREFs of ?IShellItem_GetStorageProviderRecycleBinUrl@@YGJPAUIShellItem@@PAPAG@Z @ 0x69BD2912
 * Callers:
 *     ?_FormatDescriptionText@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD40BC (-_FormatDescriptionText@CTransferConfirmation@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsPathUnderStorageProviderAndShowsState@@YGJPBGPA_NPAPAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x69A768BC (-IsPathUnderStorageProviderAndShowsState@@YGJPBGPA_NPAPAUIStorageProviderInfo@@W4StorageProvider.c)
 */

void *__fastcall IShellItem_GetStorageProviderRecycleBinUrl(int a1, void (__stdcall *a2)(LPVOID pv))
{
  int (__thiscall *v3)(_DWORD, int, int, _DWORD *); // esi
  _DWORD *v4; // eax
  int v5; // ecx
  void *v6; // eax
  void *v7; // edi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, _DWORD *); // edi
  _DWORD *v10; // eax
  void *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-40h]
  const char *v14; // [esp+4h] [ebp-3Ch]
  int v15; // [esp+8h] [ebp-38h]
  void (__stdcall *v16)(LPVOID); // [esp+10h] [ebp-30h] BYREF
  void (__stdcall *v17)(LPVOID); // [esp+14h] [ebp-2Ch] BYREF
  int v18; // [esp+18h] [ebp-28h] BYREF
  bool v19; // [esp+1Fh] [ebp-21h] BYREF
  int v20; // [esp+20h] [ebp-20h] BYREF
  int v21; // [esp+24h] [ebp-1Ch] BYREF
  int v22; // [esp+28h] [ebp-18h] BYREF
  void *v23; // [esp+2Ch] [ebp-14h] BYREF
  int v24; // [esp+3Ch] [ebp-4h]

  v17 = a2;
  *(_DWORD *)a2 = 0;
  v22 = 0;
  v24 = 0;
  v3 = *(int (__thiscall **)(_DWORD, int, int, _DWORD *))(*(_DWORD *)a1 + 20);
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v22);
  if ( v3(v3, a1, -2147123200, v4) < 0 )
    goto LABEL_14;
  v23 = 0;
  LOBYTE(v24) = 1;
  v6 = (void *)IsPathUnderStorageProviderAndShowsState(v22, &v19, (int *)&v23, v5);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    v8 = v23;
    if ( v19 )
    {
      v18 = 0;
      LOBYTE(v24) = 2;
      v9 = *(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v23 + 108);
      v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v18);
      v11 = (void *)v9(v9, v8, v10);
      v7 = v11;
      if ( (int)v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
          v11,
          v13,
          v14,
          v15);
        LOBYTE(v24) = 1;
        if ( v18 )
        {
          v21 = v18;
          v17 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v21);
        }
        goto LABEL_8;
      }
      if ( v18 )
        *(_DWORD *)v17 = v18;
    }
    LOBYTE(v24) = 0;
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
LABEL_14:
    v7 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
    v6,
    v13,
    v14,
    v15);
LABEL_8:
  LOBYTE(v24) = 0;
  if ( v23 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
LABEL_15:
  v24 = -1;
  if ( v22 )
  {
    v20 = v22;
    v16 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v20);
  }
  return v7;
}
