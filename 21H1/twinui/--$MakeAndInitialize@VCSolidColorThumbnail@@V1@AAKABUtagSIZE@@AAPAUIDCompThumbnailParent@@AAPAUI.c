/*
 * XREFs of ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCSolidColorThumbnail@@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x100E3497
 * Callers:
 *     ?CSolidColorThumbnail_CreateInstance@@YGJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x100E341E (-CSolidColorThumbnail_CreateInstance@@YGJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbn.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IAEKXZ @ 0x100E2FCA (-InternalRelease@-$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QAE@XZ @ 0x100E355A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microso.c)
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QAEJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E35A2 (-RuntimeClassInitialize@CSolidColorThumbnail@@QAEJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1022C540 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCom_ea_1022C540.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSolidColorThumbnail,CSolidColorThumbnail,unsigned long &,tagSIZE const &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompAbstractThumbnail **a1,
        GDIHelpers **a2,
        struct tagSIZE *a3,
        struct IDCompThumbnailParent **a4,
        struct ISwitchThumbnailDeviceManager **a5,
        struct ISwitchThumbnailFactory **a6)
{
  CDCompAbstractThumbnail *v8; // eax
  CDCompAbstractThumbnail *v9; // esi
  int v10; // edi
  void (__thiscall *v11)(_DWORD, CDCompAbstractThumbnail *); // edi
  CDCompAbstractThumbnail *v13; // [esp+10h] [ebp-14h] BYREF
  CDCompAbstractThumbnail *v14; // [esp+14h] [ebp-10h]
  int v15; // [esp+20h] [ebp-4h]

  *a1 = 0;
  v15 = 0;
  v8 = (CDCompAbstractThumbnail *)operator new(0x178u, (const struct std::nothrow_t *)std::nothrow);
  v9 = v8;
  v14 = v8;
  if ( v8 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>(v8);
    *(_DWORD *)v9 = &CSolidColorThumbnail::`vftable';
    *((_DWORD *)v9 + 3) = &CSolidColorThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_DWORD *)v9 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    LOBYTE(v15) = 2;
    v13 = v9;
    v14 = 0;
    v10 = CSolidColorThumbnail::RuntimeClassInitialize(v9, *a2, a3, *a4, *a5, *a6);
    if ( v10 >= 0 )
    {
      if ( v9 )
      {
        v11 = *(void (__thiscall **)(_DWORD, CDCompAbstractThumbnail *))(*(_DWORD *)v9 + 4);
        if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v9);
        else
          v11(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
      }
      *a1 = v9;
      v10 = 0;
    }
    LOBYTE(v15) = 0;
    Microsoft::WRL::ComPtr<CSolidColorThumbnail>::InternalRelease(&v13);
  }
  else
  {
    v10 = -2147024882;
  }
  v15 = -1;
  return v10;
}
