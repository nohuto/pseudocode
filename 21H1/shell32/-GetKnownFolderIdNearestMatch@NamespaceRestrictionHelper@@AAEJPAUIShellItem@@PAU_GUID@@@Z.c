/*
 * XREFs of ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x69AAF8FE
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x69AB013D (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AAEJXZ @ 0x69AAF2D3 (-EnsureManager@NamespaceRestrictionHelper@@AAEJXZ.c)
 */

void *__thiscall NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch(
        LPVOID *this,
        struct IShellItem *a2,
        struct _GUID *a3)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // ecx
  void *Related; // eax
  int v7; // ecx
  int (__thiscall *v8)(_DWORD, void *, int, unsigned int *); // esi
  unsigned int v9; // ebx
  int v10; // esi
  int (__thiscall *v11)(_DWORD, int, unsigned int, int, void **); // edi
  void *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-40h]
  const char *v15; // [esp+4h] [ebp-3Ch]
  int v16; // [esp+8h] [ebp-38h]
  unsigned int v17; // [esp+14h] [ebp-2Ch] BYREF
  char v18; // [esp+18h] [ebp-28h]
  void (__stdcall *v19)(LPVOID); // [esp+1Ch] [ebp-24h] BYREF
  unsigned int v20; // [esp+20h] [ebp-20h] BYREF
  unsigned int v21; // [esp+24h] [ebp-1Ch]
  void *v22; // [esp+28h] [ebp-18h] BYREF
  void *v23[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v24; // [esp+3Ch] [ebp-4h]

  v19 = (void (__stdcall *)(LPVOID))this;
  v20 = (unsigned int)a3;
  *a3 = GUID_NULL;
  v3 = NamespaceRestrictionHelper::EnsureManager(this);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v22 = 0;
    v24 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v22);
    Related = (void *)GetRelatedItem<IIdentityName>(a2, 0, v5, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v22);
    v4 = Related;
    if ( (int)Related >= 0 )
    {
      v21 = 0;
      v7 = *(_DWORD *)v22;
      v17 = 0;
      v18 = 1;
      v8 = *(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(v7 + 20);
      LOBYTE(v24) = 2;
      v4 = (void *)v8(v8, v22, -2147319808, &v17);
      if ( v18 )
      {
        v9 = v17;
        if ( v21 )
          wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset((void *)v21);
        v21 = v9;
      }
      if ( (int)v4 >= 0 )
      {
        v23[0] = 0;
        LOBYTE(v24) = 3;
        v10 = *(_DWORD *)v19;
        v11 = *(int (__thiscall **)(_DWORD, int, unsigned int, int, void **))(**(_DWORD **)v19 + 40);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v23);
        v4 = (void *)v11(v11, v10, v21, 1, v23);
        if ( (int)v4 >= 0 )
        {
          v12 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v23[0] + 12))(
                          *(_DWORD *)(*(_DWORD *)v23[0] + 12),
                          v23[0],
                          v20);
          v4 = v12;
          if ( (int)v12 >= 0 )
            v4 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              v12,
              v14,
              v15,
              v16);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v23);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
          v4,
          v14,
          v15,
          v16);
      }
      LOBYTE(v24) = 0;
      if ( v21 )
      {
        v19 = CoTaskMemFree;
        v20 = v21;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        Related,
        v14,
        v15,
        v16);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v22);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v3,
      v14,
      v15,
      v16);
  }
  return v4;
}
