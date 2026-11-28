/*
 * XREFs of ??$MakeAndInitializeOnSharedSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@ComTaskPool@Internal@Windows@@SAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x18017036C
 * Callers:
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x18016E42C (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,CMarshalInterfaceOnce<Windows::Foundation::IUriRuntimeClass> &>(
        _QWORD *a1,
        __int64 a2)
{
  unsigned int v3; // esi
  _DWORD *v4; // rax
  _DWORD *v5; // rdi
  _DWORD *v6; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v7; // rcx
  int *v8; // xmm1_8
  int v9; // ebx
  __int64 v10; // rcx
  _QWORD v12[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h]
  int *v14; // [rsp+50h] [rbp-10h]
  int v15; // [rsp+90h] [rbp+30h] BYREF
  APTTYPE pAptType; // [rsp+98h] [rbp+38h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+48h] BYREF

  *a1 = 0LL;
  v12[0] = a2;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v3 = 33;
  else
    v3 = 65;
  v15 = 0;
  v18 = 0LL;
  v12[1] = 0LL;
  *(_QWORD *)&v13 = v12;
  *((_QWORD *)&v13 + 1) = &v18;
  v14 = &v15;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  v6 = v4;
  if ( v4 )
  {
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    v4[3] = 1;
    *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( v7 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 8LL))(v7);
    v5 = v6;
    v8 = v14;
    *((_OWORD *)v6 + 1) = v13;
    *(_QWORD *)v6 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cd237982e2b981a0563a07b02bddb74d_>::`vftable';
    *((_QWORD *)v6 + 4) = v8;
  }
  v9 = SHTaskPoolQueueTask(1LL, v3, 0LL);
  if ( v5 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v9 >= 0 )
  {
    v9 = v15;
    if ( v15 >= 0 )
    {
      *a1 = 0LL;
      v10 = v18;
      if ( !v18 )
      {
        v9 = 0;
        goto LABEL_18;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD *))(*(_QWORD *)v18 + 24LL))(
             v18,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a1);
    }
  }
  v10 = v18;
LABEL_18:
  if ( v10 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v9;
}
