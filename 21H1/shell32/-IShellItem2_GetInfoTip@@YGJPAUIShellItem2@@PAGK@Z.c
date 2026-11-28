/*
 * XREFs of ?IShellItem2_GetInfoTip@@YGJPAUIShellItem2@@PAGK@Z @ 0x69C737AF
 * Callers:
 *     ?GetToolTip@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C736C0 (-GetToolTip@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _PathGetPathDisplayName@12 @ 0x69AAC0A0 (_PathGetPathDisplayName@12.c)
 *     ?GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z @ 0x69AAF761 (-GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z.c)
 */

int __userpurge IShellItem2_GetInfoTip@<eax>(
        char *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellItem2 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  struct IShellItem *v6; // eax
  void *IdentityItemName; // eax
  int v8; // esi
  char v9; // bl
  int (__thiscall *v10)(_DWORD, _DWORD **, _DWORD, const GUID *, GUID *, void **); // esi
  int (__thiscall *v11)(_DWORD, _DWORD **, const PROPERTYKEY *, _DWORD *); // esi
  _DWORD *v12; // eax
  void *v13; // eax
  _DWORD *v14; // eax
  void *v15; // eax
  void *PathDisplayName; // eax
  size_t v18; // [esp-4h] [ebp-50h]
  enum _SIGDN v19; // [esp+0h] [ebp-4Ch]
  unsigned __int16 **v20; // [esp+4h] [ebp-48h]
  const char *v21; // [esp+4h] [ebp-48h]
  int v22; // [esp+8h] [ebp-44h]
  void (__stdcall *v23)(LPVOID); // [esp+10h] [ebp-3Ch] BYREF
  void (__stdcall *v24)(LPVOID); // [esp+14h] [ebp-38h] BYREF
  void (__stdcall *v25)(LPVOID); // [esp+18h] [ebp-34h] BYREF
  char *v26; // [esp+1Ch] [ebp-30h]
  LPCWSTR v27; // [esp+20h] [ebp-2Ch] BYREF
  unsigned __int16 *v28; // [esp+24h] [ebp-28h] BYREF
  unsigned __int16 *v29; // [esp+28h] [ebp-24h] BYREF
  int v30; // [esp+2Ch] [ebp-20h] BYREF
  unsigned __int16 *v31; // [esp+30h] [ebp-1Ch] BYREF
  void *v32; // [esp+34h] [ebp-18h] BYREF
  LPCWSTR pszPath[4]; // [esp+38h] [ebp-14h] BYREF
  int v34; // [esp+48h] [ebp-4h]

  v26 = a1;
  *(_WORD *)a1 = 0;
  pszPath[0] = 0;
  v34 = 0;
  v6 = (struct IShellItem *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
  IdentityItemName = (void *)GetIdentityItemName(-2147319808, a2, v6, v19, v20);
  v8 = (int)IdentityItemName;
  if ( (int)IdentityItemName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\InfoTipHelper.h",
      IdentityItemName,
      HIDWORD(v18),
      v21,
      v22);
    goto LABEL_23;
  }
  v9 = 1;
  if ( !PathIsNetworkPathW(pszPath[0]) )
  {
    v32 = 0;
    LOBYTE(v34) = 1;
    v10 = (int (__thiscall *)(_DWORD, _DWORD **, _DWORD, const GUID *, GUID *, void **))(*a2)[3];
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v32);
    if ( v10(v10, a2, 0, &BHID_AssociationArray, &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &v32) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, int, const wchar_t *))(*(_DWORD *)v32 + 24))(
           *(_DWORD *)(*(_DWORD *)v32 + 24),
           v32,
           17760256,
           L"NoJumpListPathTooltip") >= 0 )
    {
      v8 = -2147467259;
LABEL_11:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v32);
      goto LABEL_23;
    }
    v31 = 0;
    LOBYTE(v34) = 2;
    v11 = (int (__thiscall *)(_DWORD, _DWORD **, const PROPERTYKEY *, _DWORD *))(*a2)[17];
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v31);
    if ( v11(v11, a2, &PKEY_ItemPathDisplayNarrow, v12) >= 0 )
    {
      v13 = (void *)StringCchCopyW(260, v26, v31, HIDWORD(v18), (const unsigned __int16 *)v21);
      v8 = (int)v13;
      if ( (int)v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\InfoTipHelper.h",
          v13,
          HIDWORD(v18),
          v21,
          v22);
        LOBYTE(v34) = 1;
        if ( v31 )
        {
          v29 = v31;
          v25 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v29);
        }
        goto LABEL_11;
      }
      v9 = 0;
    }
    LOBYTE(v34) = 1;
    if ( v31 )
    {
      v28 = v31;
      v24 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v28);
    }
    LOBYTE(v34) = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v32);
    if ( !v9 )
      goto LABEL_22;
  }
  v14 = *a2;
  v30 = 0;
  v15 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, int *))v14[6])(v14[6], a2, 0x20000000, &v30);
  if ( (int)v15 >= 0 )
  {
    if ( (v30 & 0x20000000) == 0 )
    {
      LODWORD(v18) = wcslen(pszPath[0]);
      PathCchRemoveExtension((PWSTR)pszPath[0], v18);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\InfoTipHelper.h",
      v15,
      HIDWORD(v18),
      v21,
      v22);
  }
  PathDisplayName = (void *)PathGetPathDisplayName((int)pszPath[0], v26, 260);
  v8 = (int)PathDisplayName;
  if ( (int)PathDisplayName < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\InfoTipHelper.h",
      PathDisplayName,
      HIDWORD(v18),
      v21,
      v22);
  else
LABEL_22:
    v8 = 0;
LABEL_23:
  v34 = -1;
  if ( pszPath[0] )
  {
    v27 = pszPath[0];
    v23 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v27);
  }
  return v8;
}
