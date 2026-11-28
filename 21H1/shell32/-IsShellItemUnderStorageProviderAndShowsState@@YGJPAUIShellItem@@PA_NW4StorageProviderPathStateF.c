/*
 * XREFs of ?IsShellItemUnderStorageProviderAndShowsState@@YGJPAUIShellItem@@PA_NW4StorageProviderPathStateFlags@@@Z @ 0x69A769D9
 * Callers:
 *     ?SetAssociationInfoForBackgroundMenu@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A76E47 (-SetAssociationInfoForBackgroundMenu@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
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

void *__fastcall IsShellItemUnderStorageProviderAndShowsState(int a1, bool *a2, int a3)
{
  int (__thiscall *v5)(_DWORD, int, int, _DWORD *); // esi
  _DWORD *v6; // eax
  int v7; // ecx
  void *v8; // eax
  void *v9; // esi
  unsigned int v11; // [esp+0h] [ebp-2Ch]
  const char *v12; // [esp+4h] [ebp-28h]
  int v13; // [esp+8h] [ebp-24h]
  void (__stdcall *v14)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  int v15; // [esp+14h] [ebp-18h] BYREF
  int v16[4]; // [esp+18h] [ebp-14h] BYREF
  int v17; // [esp+28h] [ebp-4h]

  *a2 = 0;
  v16[0] = 0;
  v17 = 0;
  v5 = *(int (__thiscall **)(_DWORD, int, int, _DWORD *))(*(_DWORD *)a1 + 20);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v16);
  if ( v5(v5, a1, -2147123200, v6) < 0
    || (v8 = (void *)IsPathUnderStorageProviderAndShowsState(v16[0], a2, 0, v7), v9 = v8, (int)v8 >= 0) )
  {
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
      v8,
      v11,
      v12,
      v13);
  }
  v17 = -1;
  if ( v16[0] )
  {
    v15 = v16[0];
    v14 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  return v9;
}
