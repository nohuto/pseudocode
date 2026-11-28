/*
 * XREFs of ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x103311CD
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x10337580 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x103227E1 (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AAEJXZ @ 0x1032FFEE (-EnsureManager@NamespaceRestrictionHelper@@AAEJXZ.c)
 */

void *__thiscall NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        struct _GUID *a3)
{
  NamespaceRestrictionHelper *v3; // ebx
  void *v4; // eax
  void *v5; // esi
  int v6; // ecx
  void *Related; // eax
  int v8; // eax
  void *v9; // ebx
  int v10; // edi
  void *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-40h]
  const char *v14; // [esp+4h] [ebp-3Ch]
  int v15; // [esp+8h] [ebp-38h]
  void *v16; // [esp+18h] [ebp-28h] BYREF
  char v17; // [esp+1Ch] [ebp-24h]
  void (__stdcall *v18)(LPVOID); // [esp+20h] [ebp-20h] BYREF
  NamespaceRestrictionHelper *v19; // [esp+24h] [ebp-1Ch] BYREF
  void *v20; // [esp+28h] [ebp-18h]
  int v21; // [esp+2Ch] [ebp-14h] BYREF
  int v22[3]; // [esp+30h] [ebp-10h] BYREF
  int v23; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  v3 = this;
  v19 = this;
  *a3 = GUID_NULL;
  v4 = NamespaceRestrictionHelper::EnsureManager(this);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v21 = 0;
    v23 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    Related = (void *)GetRelatedItem<IIdentityName>(a2, v6, v6, &v21);
    v5 = Related;
    if ( (int)Related >= 0 )
    {
      v20 = 0;
      v16 = 0;
      v17 = 1;
      LOBYTE(v23) = 2;
      v8 = (*(int (__thiscall **)(_DWORD, int, int, void **))(*(_DWORD *)v21 + 20))(
             *(_DWORD *)(*(_DWORD *)v21 + 20),
             v21,
             -2147319808,
             &v16);
      LOBYTE(v23) = 1;
      v5 = (void *)v8;
      if ( v17 )
      {
        v9 = v16;
        if ( v20 )
          wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v20);
        v20 = v9;
        v3 = v19;
      }
      if ( (int)v5 >= 0 )
      {
        v22[0] = 0;
        LOBYTE(v23) = 3;
        v10 = *(_DWORD *)v3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v22);
        v5 = (void *)(*(int (__thiscall **)(_DWORD, int, void *, int, int *))(*(_DWORD *)v10 + 40))(
                       *(_DWORD *)(*(_DWORD *)v10 + 40),
                       v10,
                       v20,
                       1,
                       v22);
        if ( (int)v5 >= 0 )
        {
          v11 = (void *)(*(int (__thiscall **)(_DWORD, int, struct _GUID *))(*(_DWORD *)v22[0] + 12))(
                          *(_DWORD *)(*(_DWORD *)v22[0] + 12),
                          v22[0],
                          a3);
          v5 = v11;
          if ( (int)v11 >= 0 )
            v5 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              460,
              retaddr,
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              v11,
              v13,
              v14,
              v15);
        }
        LOBYTE(v23) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v22);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          456,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
          v5,
          v13,
          v14,
          v15);
      }
      LOBYTE(v23) = 0;
      if ( v20 )
      {
        v18 = CoTaskMemFree;
        v19 = (NamespaceRestrictionHelper *)v20;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        454,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        Related,
        v13,
        v14,
        v15);
    }
    v23 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      446,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v4,
      v13,
      v14,
      v15);
  }
  return v5;
}
