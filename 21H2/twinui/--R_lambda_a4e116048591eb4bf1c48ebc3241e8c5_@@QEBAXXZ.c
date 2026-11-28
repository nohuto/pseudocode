/*
 * XREFs of ??R_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@QEBAXXZ @ 0x18032823C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18032B360 (-Run@-$CTaskWrapper@V_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18003AC34 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIUnknown@@@?$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x180326430 (--$As@UIUnknown@@@-$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ??0CCachedFileUpdateManager@@QEAA@XZ @ 0x18032789C (--0CCachedFileUpdateManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18032B1A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFil_ea_18032B1A0.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall _lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator()(__int64 a1)
{
  CCachedFileUpdateManager *updated; // rbx
  CCachedFileUpdateManager *v3; // rax
  CCachedFileUpdateManager *v4; // rsi
  int *result; // rax
  __int64 *v6; // rbx
  CCachedFileUpdateManager *v7; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *v8; // [rsp+58h] [rbp+10h] BYREF
  IUnknown *v9; // [rsp+60h] [rbp+18h] BYREF

  updated = 0LL;
  v7 = 0LL;
  v3 = (CCachedFileUpdateManager *)operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    updated = CCachedFileUpdateManager::CCachedFileUpdateManager(v3);
    v7 = updated;
    v4 = updated;
  }
  **(_DWORD **)(a1 + 16) = v4 == 0LL ? 0x8007000E : 0;
  result = *(int **)(a1 + 16);
  if ( *result >= 0 )
  {
    **(_DWORD **)(a1 + 16) = (***(__int64 (__fastcall ****)(_QWORD, CCachedFileUpdateManager *))a1)(
                               *(_QWORD *)a1,
                               updated);
    result = *(int **)(a1 + 16);
    if ( *result >= 0 )
    {
      v8 = 0LL;
      **(_DWORD **)(a1 + 16) = Microsoft::WRL::ComPtr<CCachedFileUpdateManager>::As<IUnknown>(
                                 (__int64)&v7,
                                 (__int64 *)&v8);
      if ( **(int **)(a1 + 16) >= 0 )
      {
        v6 = *(__int64 **)(a1 + 8);
        LODWORD(v7) = 1;
        v9 = v8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
        **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                   v6,
                                   &GUID_00000000_0000_0000_c000_000000000046,
                                   &v9,
                                   (int *)&v7);
      }
      result = (int *)Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
  }
  if ( v4 )
    return (int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release((char *)v4 + 16);
  return result;
}
