/*
 * XREFs of ?IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801FEC9C
 * Callers:
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801FF998 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180052198 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall BadgeWindowController::IsForegroundViewOwnedToView(BadgeWindowController *this, struct IUnknown *a2)
{
  bool v3; // di
  __int64 v4; // rbx
  __int64 v5; // rbx
  struct IUnknown *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v8 = 0LL;
  v7 = 0LL;
  v4 = *((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v8) >= 0 )
  {
    v5 = v8;
    if ( v8 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      if ( (*(int (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v5 + 360LL))(v5, &v7) >= 0 )
        v3 = (unsigned int)SHIsSameObject(v7, a2) != 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v3;
}
