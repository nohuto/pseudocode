/*
 * XREFs of ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x180290EAC
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18029303C (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     _lambda_1f7edb6afbd61f150cd463749e9e1d1f_::operator() @ 0x180315154 (_lambda_1f7edb6afbd61f150cd463749e9e1d1f_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180316060 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800AA1E8 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801DCB68 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x18028FA68 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x18028FCC0 (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CItemCollectionSink::GetCountOnBackgroundThread(
        struct IItemCollection *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int *v5; // r14
  const char *v6; // r9
  int LastError; // ebx
  int (__fastcall *v8)(struct IItemCollection *, GUID *, __int64 *); // rbx
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  HWND v15; // rcx
  int v16; // eax
  int v17; // eax
  struct IItemCollection *v19; // [rsp+58h] [rbp-11h] BYREF
  int v20; // [rsp+60h] [rbp-9h] BYREF
  __int64 v21; // [rsp+68h] [rbp-1h] BYREF
  __int64 v22; // [rsp+70h] [rbp+7h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp+Fh]
  char *v24; // [rsp+80h] [rbp+17h] BYREF
  CDeferredCollectionNotifier *v25; // [rsp+88h] [rbp+1Fh] BYREF
  int v26; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v19 = a1;
  *a3 = 0;
  v26 = 0;
  v5 = (unsigned int *)&v26;
  if ( a2 )
    v5 = a2;
  hObject = CreateEventW(0LL, 1, 0, 0LL);
  if ( !hObject )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x134,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
                  v6);
    goto LABEL_26;
  }
  v21 = 0LL;
  v22 = 0LL;
  v25 = 0LL;
  v8 = **(int (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  if ( v8(a1, &GUID_9b2c1716_dfb4_44ca_9bf4_2ce52af4e1c9, &v21) < 0 )
  {
    v24 = (char *)hObject;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    v12 = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void * const &>(
            &v22,
            (__int64 *)&v24);
    LastError = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 326LL;
      goto LABEL_34;
    }
    v24 = (char *)v22;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    v13 = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
            &v25,
            &v19,
            (struct IUnknown **)&v24);
    LastError = v13;
    if ( v13 < 0 )
    {
      v10 = (unsigned int)v13;
      v11 = 327LL;
      goto LABEL_34;
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v21 + 24LL))(v21, hObject);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 322LL;
      goto LABEL_34;
    }
  }
  v20 = 0;
  v14 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)a1 + 32LL))(
          a1,
          1LL,
          0LL,
          a3,
          &v20,
          v5);
  LastError = v14;
  if ( v14 < 0 )
  {
    v10 = (unsigned int)v14;
    v11 = 331LL;
    goto LABEL_34;
  }
  while ( 1 )
  {
    if ( v20 )
      goto LABEL_22;
    SHProcessMessagesUntilEvent(v15, hObject, 0xFFFFFFFF);
    if ( !v21 )
      break;
    v16 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v21 + 40LL))(v21, &v24);
    LastError = v16;
    if ( v16 < 0 )
    {
      v10 = (unsigned int)v16;
      v11 = 343LL;
      goto LABEL_34;
    }
    LastError = (int)v24;
    if ( (int)v24 < 0 )
    {
      v11 = 344LL;
      goto LABEL_33;
    }
LABEL_19:
    v17 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)a1 + 32LL))(
            a1,
            1LL,
            0LL,
            a3,
            &v20,
            v5);
    LastError = v17;
    if ( v17 == -2147020590 )
    {
      *a3 = 0;
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
      LastError = 0;
      goto LABEL_23;
    }
    if ( v17 < 0 )
    {
      v10 = (unsigned int)v17;
      v11 = 360LL;
      goto LABEL_34;
    }
  }
  LastError = *(_DWORD *)(v22 + 56);
  if ( LastError >= 0 )
    goto LABEL_19;
  v11 = 349LL;
LABEL_33:
  v10 = (unsigned int)LastError;
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
    (const char *)v10);
LABEL_23:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  if ( v21 )
    (*(void (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v21 + 32LL))(v21, hObject);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
LABEL_26:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)LastError;
}
