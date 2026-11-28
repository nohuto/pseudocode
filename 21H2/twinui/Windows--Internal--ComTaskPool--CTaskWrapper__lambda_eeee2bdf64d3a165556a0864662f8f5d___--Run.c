/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eeee2bdf64d3a165556a0864662f8f5d___::Run @ 0x18003AAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x1800180EC (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003ABE0 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eeee2bdf64d3a165556a0864662f8f5d___::Run(
        _QWORD *a1)
{
  __int64 *v2; // rdi
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  HRESULT InterfaceAndReleaseStream; // eax
  IStream *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+58h] [rbp+28h] BYREF

  ppv = 0LL;
  v2 = a1 + 3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ppv = 0LL;
  v3 = -2147467259;
  v4 = *v2;
  if ( !*v2 )
    goto LABEL_16;
  v11 = 0LL;
  if ( *(_DWORD *)(v4 + 24) == 2 )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(&v11, v2);
  }
  else
  {
    *v2 = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v11, v4);
  }
  ppv = 0LL;
  if ( *(_DWORD *)(v11 + 24) != 2 )
  {
    v8 = *(IStream **)(v11 + 16);
    *(_QWORD *)(v11 + 16) = 0LL;
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v8, &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44, &ppv);
    goto LABEL_8;
  }
  if ( *(_QWORD *)(v11 + 32) )
  {
    ppv = 0LL;
    v5 = *(_QWORD *)(v11 + 32);
    if ( v5 )
    {
      InterfaceAndReleaseStream = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v5 + 24LL))(
                                    v5,
                                    &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44,
                                    &ppv);
LABEL_8:
      v3 = InterfaceAndReleaseStream;
      goto LABEL_9;
    }
    v3 = 0;
  }
  else
  {
    ppv = 0LL;
    v3 = -2147024809;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( v3 < 0 )
  {
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x280,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v3);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1[4], a1[2]);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
