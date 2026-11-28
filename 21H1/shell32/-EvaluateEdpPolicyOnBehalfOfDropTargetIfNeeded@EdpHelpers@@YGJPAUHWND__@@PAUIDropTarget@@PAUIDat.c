/*
 * XREFs of ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YGJPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@PBG@Z @ 0x69A3E1F8
 * Callers:
 *     ?_PerformDrop@CDVDropTarget@@AAEXPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@KU_POINTL@@PBU_ITEMID_CHILD@@PAK@Z @ 0x69A5096B (-_PerformDrop@CDVDropTarget@@AAEXPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@KU_POINTL@@PBU_ITEMI.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z @ 0x69A77DDA (-_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z.c)
 *     ?_DoDragDrop@CSendToMenu@@AAEJPAUHWND__@@PAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PBG@Z @ 0x69C6D665 (-_DoDragDrop@CSendToMenu@@AAEJPAUHWND__@@PAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PBG@Z.c)
 *     ?Drop@CDelegateDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CF7490 (-Drop@CDelegateDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DataObj_GetEnterpriseId@@YGJPAUIDataObject@@PAPAG@Z @ 0x69A3D14A (-DataObj_GetEnterpriseId@@YGJPAUIDataObject@@PAPAG@Z.c)
 *     ?ShowEdpPrompt@EdpHelpers@@YGJPAUHWND__@@PAUIDataObject@@PBG2PAUEDP_REQUEST_ACCESS_OPTIONS@@PAW4EDP_POLICY_RESULT@@@Z @ 0x69A45C67 (-ShowEdpPrompt@EdpHelpers@@YGJPAUHWND__@@PAUIDataObject@@PBG2PAUEDP_REQUEST_ACCESS_OPTIONS@@PAW4.c)
 */

void *__userpurge EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@<eax>(
        int (__thiscall ***a1)(_DWORD, _DWORD, GUID *, void **)@<edx>,
        EdpHelpers *a2@<ecx>,
        EdpHelpers *this,
        const HKEY__ *a4,
        struct IDropTarget *a5,
        struct IDataObject *a6,
        const unsigned __int16 *a7)
{
  const HKEY__ *v8; // esi
  void *result; // eax
  void *v10; // eax
  void *v11; // esi
  _DWORD *v12; // eax
  void *EnterpriseId; // eax
  int (__thiscall *v14)(_DWORD, _DWORD, GUID *, void **); // esi
  const unsigned __int16 *v15; // [esp+0h] [ebp-60h]
  char *v16; // [esp+4h] [ebp-5Ch]
  enum EDP_POLICY_RESULT *v17; // [esp+8h] [ebp-58h]
  void (__stdcall *v18)(LPVOID); // [esp+10h] [ebp-50h] BYREF
  EdpHelpers *v19; // [esp+14h] [ebp-4Ch] BYREF
  struct IDataObject v20[6]; // [esp+18h] [ebp-48h] BYREF
  HWND v21[3]; // [esp+30h] [ebp-30h] BYREF
  unsigned __int16 v22[2]; // [esp+3Ch] [ebp-24h] BYREF
  unsigned int v23; // [esp+40h] [ebp-20h] BYREF
  EdpHelpers *v24; // [esp+44h] [ebp-1Ch] BYREF
  void *v25[5]; // [esp+48h] [ebp-18h] BYREF
  int v26; // [esp+5Ch] [ebp-4h]

  v19 = a2;
  v8 = a4;
  result = (void *)EdpGetIsManaged();
  if ( result )
  {
    memset(v21, 0, sizeof(v21));
    v26 = 0;
    if ( !a4 )
      v8 = &stru_6984C834;
    v10 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (int)v21,
                    (int)L"Destination can't handle EDP encrypted content. (%s)",
                    v8);
    v11 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
        v10,
        (unsigned int)v15,
        v16,
        (int)v17);
LABEL_18:
      v26 = 3;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v21);
      return v11;
    }
    v24 = 0;
    LOBYTE(v26) = 1;
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v24);
    EnterpriseId = (void *)DataObj_GetEnterpriseId((int)this, v12);
    v11 = EnterpriseId;
    if ( (int)EnterpriseId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
        EnterpriseId,
        (unsigned int)v15,
        v16,
        (int)v17);
      goto LABEL_16;
    }
    v23 = 0;
    v25[0] = 0;
    LOBYTE(v26) = 2;
    v14 = **a1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v25);
    if ( v14(v14, a1, &_GUID_390e3878_fd55_4e18_819d_4682081c0cfd, v25) < 0
      || (v11 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v25[0] + 16))(
                          *(_DWORD *)(*(_DWORD *)v25[0] + 16),
                          v25[0],
                          &v23),
          (int)v11 >= 0) )
    {
      if ( v23 )
      {
        v11 = 0;
LABEL_15:
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v25);
LABEL_16:
        LOBYTE(v26) = 0;
        if ( v24 )
        {
          v19 = v24;
          v18 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
        }
        goto LABEL_18;
      }
      memset(v20, 0, sizeof(v20));
      v20[4].__vftable = (IDataObject_vtbl *)2;
      v11 = (void *)EdpHelpers::ShowEdpPrompt(v24, v21[0], v20, v22, v15, (struct EDP_REQUEST_ACCESS_OPTIONS *)v16, v17);
      if ( (int)v11 >= 0 )
      {
        v11 = *(_DWORD *)v22 != 1 ? (void *)0x80070005 : 0;
        goto LABEL_15;
      }
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
      v11,
      (unsigned int)v15,
      v16,
      (int)v17);
    goto LABEL_15;
  }
  return result;
}
