/*
 * XREFs of ?_RegisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x180208168
 * Callers:
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180207B90 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_RegisterForServices(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, SID *, GUID *, char *); // rbx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, SID *, GUID *, char *); // rbx
  _BYTE v10[32]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804E1BBC,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( !*((_DWORD *)this + 62) )
  {
    v3 = *((_QWORD *)this + 10);
    v4 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v3 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
    v5 = v4(v3, &SID_ImmersiveRawInputProvider, &GUID_c1235996_b084_4af2_8663_28f19352097e, (char *)this + 256);
    if ( v5 < 0 )
    {
      v6 = 1071LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, CMiracastBannerExperienceManager *, __int64, char *))(**((_QWORD **)this + 32)
                                                                                                + 24LL))(
           *((_QWORD *)this + 32),
           this,
           5LL,
           (char *)this + 248);
    if ( v5 < 0 )
    {
      v6 = 1072LL;
      goto LABEL_6;
    }
  }
  if ( !*((_DWORD *)this + 63) )
  {
    v8 = *((_QWORD *)this + 10);
    v9 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v8 + 24LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
    v5 = v9(v8, &SID_IImmersiveMonitorService, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, (char *)this + 88);
    if ( v5 < 0 )
    {
      v6 = 1077LL;
      goto LABEL_6;
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 11) + 24LL))(
           *((_QWORD *)this + 11),
           ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
           (char *)this + 252);
    if ( v5 < 0 )
    {
      v6 = 1078LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
