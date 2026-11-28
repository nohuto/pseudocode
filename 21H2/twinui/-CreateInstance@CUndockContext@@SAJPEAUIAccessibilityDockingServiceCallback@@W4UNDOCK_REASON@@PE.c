/*
 * XREFs of ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x1801316D0
 * Callers:
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x180133630 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18003AC34 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x180131548 (--_GCUndockContext@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUndockContext::CreateInstance(IUnknown *a1, int a2, __int64 **a3)
{
  __int64 *v6; // rax
  __int64 *v7; // rbx
  int v8; // edi
  int v10; // [rsp+60h] [rbp+18h] BYREF
  IUnknown *v11; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = (__int64 *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    *((_DWORD *)v6 + 2) = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v10 = 1;
    v11 = a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           v7,
           &GUID_157733fd_a592_42e5_b594_248468c5a81b,
           &v11,
           &v10);
    if ( v8 < 0 )
      CUndockContext::`scalar deleting destructor'((CUndockContext *)v7);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
