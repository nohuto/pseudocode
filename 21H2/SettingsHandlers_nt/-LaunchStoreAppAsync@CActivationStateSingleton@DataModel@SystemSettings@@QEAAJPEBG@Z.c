/*
 * XREFs of ?LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800791A0
 * Callers:
 *     ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180079E50 (-Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationGetHelpActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007B7A0 (-Invoke@CActivationGetHelpActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180087410 (-Invoke@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::LaunchStoreAppAsync(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        const WCHAR *a2)
{
  int ActivationFactory; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v6; // rax
  HRESULT StringReference; // eax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, __int64 *); // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  const WCHAR *v22; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF

  v22 = a2;
  v20 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(string, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v19);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_12;
  v4 = v19;
  v5 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v19 + 48LL);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&string, &v22);
  ActivationFactory = v5(v4, v6[1].Reserved.Reserved1, &v18);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_12;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  StringReference = WindowsCreateStringReference(
                      L"Windows.System.Launcher",
                      0x17u,
                      (HSTRING_HEADER *)&string,
                      (HSTRING *)&hstringHeader.Reserved.Reserved2[16]);
  if ( StringReference < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference);
    JUMPOUT(0x1800793FFLL);
  }
  v8 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[16];
  v9 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  ActivationFactory = RoGetActivationFactory(v8, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v20);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_12;
  v10 = v20;
  v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v20 + 64LL);
  v12 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  ActivationFactory = v11(v10, v18, &v21);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)ActivationFactory);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  v13 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v3;
}
