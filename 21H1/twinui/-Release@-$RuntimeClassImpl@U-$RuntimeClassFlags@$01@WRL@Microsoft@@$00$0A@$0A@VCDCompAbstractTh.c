/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ @ 0x100D8525 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUHWND__@@KPBUtagSIZE@@PAUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x100DCFA0 (-CreateThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUHWND__@@KPBUtagSIZE@@PAUtag.c)
 *     ?SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z @ 0x100DD830 (-SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUID2D1DeviceContext@@ABUtagSIZE@@J@ZJ@Z @ 0x100DE800 (-CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUID2D1DeviceContext@@ABUtagSIZE@@J@ZJ@Z.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100DEA30 (-SetOpacity@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEv.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@ABU_GUID@@PAPAX@Z @ 0x100DEC00 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@W4CustomP.c)
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MAGXXZ @ 0x100DEEA0 (-RemoveFrame@CDCompAbstractThumbnail@@MAGXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IAEKXZ @ 0x100E2FCA (-InternalRelease@-$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@WBA@AGKXZ @ 0x1015A490 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_1015A490.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@WM@AGKXZ @ 0x1015A4A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_1015A4A0.c)
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompDesktopThumbnail@@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022B90F (--$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDC.c)
 *     ??1?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@QAE@XZ @ 0x1022C05D (--1-$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?CDCompDesktopThumbnail_CreateInstance@@YGJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x1022C8CD (-CDCompDesktopThumbnail_CreateInstance@@YGJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnail.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@UAEPAXI@Z @ 0x100D8B70 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Micros.c)
 *     ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0 (--1CDCompAbstractThumbnail@@IAE@XZ.c)
 *     ??_ECDCompCustomPaintThumbnail@@UAEPAXI@Z @ 0x100E25A0 (--_ECDCompCustomPaintThumbnail@@UAEPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(
        CDCompAbstractThumbnail *a1)
{
  unsigned int result; // eax
  CDCompAbstractThumbnail *(__thiscall *v2)(CDCompAbstractThumbnail *, char); // edi
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !result )
  {
    if ( a1 )
    {
      v2 = *(CDCompAbstractThumbnail *(__thiscall **)(CDCompAbstractThumbnail *, char))(*(_DWORD *)a1 + 28);
      if ( v2 == CEmptyThumbnail::`scalar deleting destructor' )
      {
        *((_DWORD *)a1 + 93) = -1073741823;
        CDCompAbstractThumbnail::~CDCompAbstractThumbnail(a1);
        operator delete(a1);
      }
      else if ( (char *)v2 == (char *)CDCompCustomPaintThumbnail::`vector deleting destructor' )
      {
        CDCompCustomPaintThumbnail::`vector deleting destructor'(a1, 1);
      }
      else if ( v2 == Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::`vector deleting destructor' )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::`vector deleting destructor'(
          a1,
          1);
      }
      else
      {
        v2(a1, 1);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
    return 0;
  }
  return result;
}
