/*
 * XREFs of ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItemCollection@@@Z @ 0x1803FBB98
 * Callers:
 *     ?GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1803FF300 (-GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionSink@@@Z @ 0x180206094 (-Attach@-$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollect.c)
 *     ??0CObservableProperty@@QEAA@XZ @ 0x1803FCB88 (--0CObservableProperty@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x180402CF0 (-RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvi.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable *,unsigned int &,CObservableItemCollection *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        struct IInspectable **a3,
        unsigned int *a4,
        _QWORD *a5)
{
  CObservableProperty *v9; // rax
  int v10; // edi
  CObservableProperty *v11; // rax
  unsigned int v12; // r9d
  CObservableProperty *v13; // rbx
  CObservableProperty *v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (CObservableProperty *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = CObservableProperty::CObservableProperty(v9);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<CObservableItemCollectionSink>::Attach((__int64 *)&v15, (__int64)v11);
    v12 = *a4;
    v13 = v15;
    v10 = CObservableProperty::RuntimeClassInitialize(
            v15,
            *a2,
            *a3,
            v12,
            (struct Windows::Internal::Storage::IPropertyValueProvider *)((*a5 + 40LL) & -(__int64)(*a5 != 0LL)));
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CObservableProperty *, GUID *, _QWORD *))v13)(
              v13,
              &GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782,
              a1);
    if ( v13 )
      (*(void (__fastcall **)(CObservableProperty *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
