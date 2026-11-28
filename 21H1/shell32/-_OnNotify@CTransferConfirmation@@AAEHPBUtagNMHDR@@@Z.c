/*
 * XREFs of ?_OnNotify@CTransferConfirmation@@AAEHPBUtagNMHDR@@@Z @ 0x69BD5E62
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EAEHPAUHWND__@@IIJ@Z @ 0x69BD3A80 (-_ConfirmDialogProc@CTransferConfirmation@@EAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8c1f98d1e39e35b5d206982a37534b02___ @ 0x69997B9A (Windows--Internal--ComTaskPool--QueueTask__lambda_8c1f98d1e39e35b5d206982a37534b02___.c)
 *     _lambda_8c1f98d1e39e35b5d206982a37534b02_::__lambda_8c1f98d1e39e35b5d206982a37534b02_ @ 0x69997BEF (_lambda_8c1f98d1e39e35b5d206982a37534b02_--__lambda_8c1f98d1e39e35b5d206982a37534b02_.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$CloudDeleteFileDialogLinkClicked@PAG@CloudFilesTelemetry@@SGX$$QAPAG@Z @ 0x69BD0735 (--$CloudDeleteFileDialogLinkClicked@PAG@CloudFilesTelemetry@@SGX$$QAPAG@Z.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69BD56B7 (-_Log_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

int __thiscall CTransferConfirmation::_OnNotify(CTransferConfirmation *this, const struct tagNMHDR *a2)
{
  void *v3; // esi
  INT_PTR v5; // [esp-4h] [ebp-38h]
  const char *v6; // [esp+4h] [ebp-30h]
  const char *v7; // [esp+8h] [ebp-2Ch]
  int v8[2]; // [esp+10h] [ebp-24h] BYREF
  int v9; // [esp+18h] [ebp-1Ch] BYREF
  int v10; // [esp+1Ch] [ebp-18h] BYREF
  LPVOID ppv[5]; // [esp+20h] [ebp-14h] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  if ( *((_DWORD *)&a2->hwndFrom + 1) == 16992 && (LODWORD(a2->idFrom) == -4 || LODWORD(a2->idFrom) == -2) )
  {
    if ( *((_DWORD *)this + 65) )
    {
      v9 = *((_DWORD *)this + 65);
      CloudFilesTelemetry::CloudDeleteFileDialogLinkClicked<unsigned short *>(&v9);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v10,
        (char *)&a2[5].hwndFrom + 4,
        0xFFFFFFFF);
      if ( v10 )
      {
        v8[0] = (int)a2->hwndFrom;
        v8[1] = v10;
        v3 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_8c1f98d1e39e35b5d206982a37534b02___(retaddr, v8);
        lambda_8c1f98d1e39e35b5d206982a37534b02_::__lambda_8c1f98d1e39e35b5d206982a37534b02_(v8);
        if ( (int)v3 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\confirmationui.cpp",
            v3,
            HIDWORD(v5),
            v6,
            (int)v7);
      }
      else
      {
        wil::details::in1diag3::_Log_NullAlloc(
          (wil::details::in1diag3 *)"shell\\shell32\\confirmationui.cpp",
          (void *)HIDWORD(v5),
          (unsigned int)v6,
          v7);
      }
    }
    else
    {
      ppv[0] = 0;
      ppv[4] = 0;
      if ( CoCreateInstance(&CLSID_OpenControlPanel, 0, 0x17u, &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv) >= 0 )
        (*(void (__thiscall **)(_DWORD, LPVOID, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)ppv[0] + 12))(
          *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
          ppv[0],
          L"Microsoft.ProgramsAndFeatures",
          0,
          0);
      LODWORD(v5) = 7;
      EndDialog(*((HWND *)this + 2), v5);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
    }
  }
  return 0;
}
