/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18013CB20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033408 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x18013D3A8 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z.c)
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x18013DBA8 (-ShouldLaunchStoreForError@@YA_NJ@Z.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x1801466C8 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1803F8F2C (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

__int64 __fastcall DesktopStoreRemediationHandler::ActivateExtensionFailed(
        DesktopStoreRemediationHandler *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct IServiceProvider *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  enum PackageOrigin v11; // r14d
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  int v16; // eax
  int v17; // ecx
  char v18[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  int v20; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-2Ch] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  enum PackageOrigin v23; // [rsp+60h] [rbp-20h] BYREF
  int v24; // [rsp+64h] [rbp-1Ch] BYREF
  unsigned int v25; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int64 v26; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  char v28; // [rsp+B8h] [rbp+38h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a4->QueryService)(
         a4,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &v19);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_35;
  }
  v24 = 0;
  pv = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 24LL))(v19, &v20);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 295LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_33;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, enum PackageOrigin *))(*(_QWORD *)v19 + 32LL))(v19, &v23);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 296LL;
    goto LABEL_19;
  }
  v11 = v23;
  v12 = v19;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v9 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 40LL))(v12, &pv);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 298LL;
    goto LABEL_19;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v19 + 64LL))(v19, &v26);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 299LL;
    goto LABEL_19;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 48LL))(v19, &v21);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 300LL;
    goto LABEL_19;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 80LL))(v19, &v25);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 301LL;
    goto LABEL_19;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 88LL))(v19, &v28);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 302LL;
    goto LABEL_19;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 96LL))(v19, v18);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 303LL;
    goto LABEL_19;
  }
  if ( (v20 & 0x10003) != 0 || !v28 || (v20 & 0x80000) != 0 )
    goto LABEL_32;
  if ( a2 == -2147024894 && v18[0] )
  {
    v13 = LaunchStoreForError(-2147024894, (const unsigned __int16 *)pv, a3, v21, v11, v26, 1);
LABEL_39:
    v8 = v13;
    goto LABEL_33;
  }
  if ( CompareStringOrdinal((LPCWCH)a3, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
    && a2 != -2147023636
    && a2 != -2144927149 )
  {
    if ( a2 == -2147009284 )
    {
      v14 = AttemptStoreRepairAsync();
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14F,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          (const char *)(unsigned int)v14);
    }
LABEL_32:
    v8 = a2;
    goto LABEL_33;
  }
  v16 = MaybeShowActivationErrorPopupIfCritical(a2, (unsigned int)v11, a3, v25, &v24);
  v8 = v16;
  if ( v16 < 0 && ShouldLaunchStoreForError(v16) )
  {
    v13 = LaunchStoreForError(v17, (const unsigned __int16 *)pv, a3, v21, v11, v26, 0);
    goto LABEL_39;
  }
LABEL_33:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v8;
}
