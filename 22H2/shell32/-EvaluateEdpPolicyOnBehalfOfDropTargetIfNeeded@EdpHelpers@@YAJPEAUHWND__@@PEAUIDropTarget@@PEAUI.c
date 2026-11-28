/*
 * XREFs of ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x180208718
 * Callers:
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802207A8 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x180252F78 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x1804DA0AC (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z.c)
 *     ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180587DE0 (-Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180008264 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x1802072F8 (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?ShowEdpPrompt@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG2PEAUEDP_REQUEST_ACCESS_OPTIONS@@PEAW4EDP_POLICY_RESULT@@@Z @ 0x180213014 (-ShowEdpPrompt@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG2PEAUEDP_REQUEST_ACCESS_OPTIONS@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
        EdpHelpers *this,
        _QWORD **a2,
        struct IDataObject *a3,
        struct IDataObject *a4)
{
  __int64 result; // rax
  const unsigned __int16 *v9; // r8
  int v10; // eax
  unsigned int v11; // edi
  int EnterpriseId; // eax
  struct IDataObject *v13; // rbx
  int (__fastcall *v14)(_QWORD **, GUID *, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rdx
  enum EDP_POLICY_RESULT *v17; // [rsp+30h] [rbp-49h] BYREF
  __int64 v18; // [rsp+38h] [rbp-41h] BYREF
  int v19; // [rsp+40h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int16 *v21[3]; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int16 v22[8]; // [rsp+68h] [rbp-11h] BYREF
  __int128 v23; // [rsp+78h] [rbp-1h]
  __int64 v24; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  result = EdpGetIsManaged(this);
  if ( (_DWORD)result )
  {
    memset(v21, 0, sizeof(v21));
    v9 = L"DropTarget";
    if ( a4 )
      v9 = (const unsigned __int16 *)a4;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v21,
            (__int64)L"Destination can't handle EDP encrypted content. (%s)",
            v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x130,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
        (const char *)(unsigned int)v10);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
      return v11;
    }
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    EnterpriseId = DataObj_GetEnterpriseId(a3, (unsigned __int16 **)&pv);
    v11 = EnterpriseId;
    v13 = (struct IDataObject *)pv;
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x134,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
        (const char *)(unsigned int)EnterpriseId);
      goto LABEL_18;
    }
    LODWORD(v17) = 0;
    v18 = 0LL;
    v14 = (int (__fastcall *)(_QWORD **, GUID *, __int64 *))**a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    if ( v14(a2, &GUID_390e3878_fd55_4e18_819d_4682081c0cfd, &v18) < 0
      || (v15 = (*(__int64 (__fastcall **)(__int64, enum EDP_POLICY_RESULT **))(*(_QWORD *)v18 + 32LL))(v18, &v17),
          v11 = v15,
          v15 >= 0) )
    {
      if ( (_DWORD)v17 )
      {
        v11 = 0;
LABEL_17:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
LABEL_18:
        if ( v13 )
          CoTaskMemFree(v13);
        goto LABEL_20;
      }
      *(_OWORD *)v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      HIDWORD(v23) = 2;
      v15 = EdpHelpers::ShowEdpPrompt(this, (HWND)a3, v13, v21[0], v22, (struct EDP_REQUEST_ACCESS_OPTIONS *)&v19, v17);
      v11 = v15;
      if ( v15 >= 0 )
      {
        v11 = v19 != 1 ? 0x80070005 : 0;
        goto LABEL_17;
      }
      v16 = 324LL;
    }
    else
    {
      v16 = 314LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
      (const char *)(unsigned int)v15);
    goto LABEL_17;
  }
  return result;
}
