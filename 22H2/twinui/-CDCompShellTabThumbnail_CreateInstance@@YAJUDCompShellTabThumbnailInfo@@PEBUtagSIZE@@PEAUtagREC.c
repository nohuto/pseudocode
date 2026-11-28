/*
 * XREFs of ?CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E83A4
 * Callers:
 *     ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PEAUITabController@4567@PEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E6460 (-CreateShellTabThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIShellTab@Tabs@C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompShellTabThumbnail@@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801E6DC8 (--$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 CDCompShellTabThumbnail_CreateInstance(__int64 *a1, ...)
{
  CDCompShellTabThumbnail *v2; // rsi
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  __int64 v9; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  __int64 v11; // [rsp+90h] [rbp+38h] BYREF
  va_list va1; // [rsp+90h] [rbp+38h]
  __int64 v13; // [rsp+98h] [rbp+40h] BYREF
  va_list va2; // [rsp+98h] [rbp+40h]
  __int64 v15; // [rsp+A0h] [rbp+48h] BYREF
  va_list va3; // [rsp+A0h] [rbp+48h]
  __int64 v17; // [rsp+A8h] [rbp+50h] BYREF
  va_list va4; // [rsp+A8h] [rbp+50h]
  __int64 v19; // [rsp+B0h] [rbp+58h]
  CDCompShellTabThumbnail *v20; // [rsp+B8h] [rbp+60h] BYREF
  va_list va5; // [rsp+B8h] [rbp+60h]
  va_list va6; // [rsp+C0h] [rbp+68h] BYREF

  va_start(va6, a1);
  va_start(va5, a1);
  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v15 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v17 = va_arg(va5, _QWORD);
  v19 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v20 = va_arg(va6, CDCompShellTabThumbnail *);
  v2 = v20;
  *(_QWORD *)v20 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CDCompShellTabThumbnail,CDCompShellTabThumbnail,DCompShellTabThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
         (CDCompShellTabThumbnail **)va5,
         (const struct DCompShellTabThumbnailInfo *)a1,
         (__int64 *)va,
         (__int64 *)va1,
         (__int64 *)va2,
         (__int64 *)va3,
         (__int64 *)va4);
  if ( v3 < 0 )
  {
    v4 = 2462LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
    v5 = a1[1];
    if ( v5 )
    {
      a1[1] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return (unsigned int)v3;
  }
  v3 = (**(__int64 (__fastcall ***)(CDCompShellTabThumbnail *, __int64, CDCompShellTabThumbnail *))v20)(v20, v19, v2);
  if ( v3 < 0 )
  {
    v4 = 2463LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  v7 = a1[1];
  if ( v7 )
  {
    a1[1] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
