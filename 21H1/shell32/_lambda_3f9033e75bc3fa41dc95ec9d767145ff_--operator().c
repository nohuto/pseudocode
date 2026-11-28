/*
 * XREFs of _lambda_3f9033e75bc3fa41dc95ec9d767145ff_::operator() @ 0x6990960D
 * Callers:
 *     _lambda_3f9033e75bc3fa41dc95ec9d767145ff_::_lambda_invoker_stdcall_ @ 0x69908AA0 (_lambda_3f9033e75bc3fa41dc95ec9d767145ff_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x6990988C (-Stop@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StartActivity@Initialization@BannerTelemetry@@QAEXXZ @ 0x6990A1B1 (-StartActivity@Initialization@BannerTelemetry@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6990A245 (-Destroy@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FAEB (--0-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@BannerLogging@@KGPAV1@XZ @ 0x699A5F97 (-Instance@BannerLogging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1E6ED (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@ABJ@BannerTelemetry@@SGX$$QAW4LoadSchemaFailureType@0@ABJ@Z @ 0x69D0848C (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@ABJ@BannerTelemetry@@SGX$$QAW4LoadS.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69D092E2 (--_GRefAndObject@-$shared_object@V-$ActivityData@VBannerLogging@@U_TlgReflectorTag_P_ea_69D092E2.c)
 */

int __stdcall lambda_3f9033e75bc3fa41dc95ec9d767145ff_::operator()(RTL_SRWLOCK *a1)
{
  int v1; // ecx
  int (__thiscall *v2)(RTL_SRWLOCK *); // edi
  int Schema; // eax
  wil::details::in1diag3 *v4; // ecx
  struct BannerLogging *v5; // eax
  PVOID Ptr; // [esp-4h] [ebp-E8h]
  void *v8; // [esp+0h] [ebp-E4h]
  unsigned int v9; // [esp+4h] [ebp-E0h]
  const char *v10; // [esp+8h] [ebp-DCh]
  int v11; // [esp+10h] [ebp-D4h] BYREF
  int v12; // [esp+14h] [ebp-D0h] BYREF
  void **v13; // [esp+18h] [ebp-CCh] BYREF
  _BYTE v14[12]; // [esp+1Ch] [ebp-C8h] BYREF
  int v15; // [esp+28h] [ebp-BCh]
  int v16; // [esp+34h] [ebp-B0h]
  _BYTE v17[32]; // [esp+3Ch] [ebp-A8h] BYREF
  _BYTE v18[104]; // [esp+5Ch] [ebp-88h] BYREF
  _BYTE v19[12]; // [esp+C4h] [ebp-20h] BYREF
  void *lpMem; // [esp+D0h] [ebp-14h]
  int v21; // [esp+E0h] [ebp-4h]

  if ( CoInitializeEx(0, 2u) < 0 )
    return -1;
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v13,
    (int)"Initialization",
    v1);
  v13 = &BannerTelemetry::Initialization::`vftable';
  BannerTelemetry::Initialization::StartActivity((BannerTelemetry::Initialization *)&v13);
  v21 = 0;
  v2 = *(int (__thiscall **)(RTL_SRWLOCK *))a1->Ptr;
  if ( v2 == Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema )
    Schema = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema(a1);
  else
    Schema = v2(a1);
  v12 = Schema;
  if ( Schema < 0 )
  {
    v11 = 0;
    BannerTelemetry::LoadSchemaFailed<enum BannerTelemetry::LoadSchemaFailureType,long const &>(&v11, &v12);
  }
  Ptr = a1[7].Ptr;
  BYTE1(a1[10].Ptr) = 0;
  if ( !SetEvent(Ptr) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(v4, v8, v9, v10);
    __debugbreak();
  }
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v13, v4);
  CoUninitialize();
  v13 = &BannerTelemetry::Initialization::`vftable';
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v13);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v19);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v18);
  if ( v16 == 1 )
  {
    v16 = 2;
    v5 = BannerLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_DWORD *)v5 + 1), v17);
  }
  v16 = 3;
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  return 0;
}
