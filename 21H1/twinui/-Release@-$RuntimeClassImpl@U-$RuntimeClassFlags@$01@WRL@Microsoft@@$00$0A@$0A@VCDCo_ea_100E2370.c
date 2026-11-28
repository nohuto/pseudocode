/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E2370
 * Callers:
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUHWND__@@KPBUtagSIZE@@PAUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x100DCFA0 (-CreateThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUHWND__@@KPBUtagSIZE@@PAUtag.c)
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AAUDCompWindowThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompWindowThumbnail@@AAUDCompWindowThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x100DD0EA (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AAUDCompWindowThumbnailInfo@@AAPBUtagSIZE@@AAPAU.c)
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MAGXXZ @ 0x100DEEA0 (-RemoveFrame@CDCompAbstractThumbnail@@MAGXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WBA@AGKXZ @ 0x1015A4E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_1015A4E0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WBHA@AGKXZ @ 0x1015A4F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_1015A4F0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WM@AGKXZ @ 0x1015A500 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_1015A500.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_ECDCompWindowThumbnail@@UAEPAXI@Z @ 0x100E2690 (--_ECDCompWindowThumbnail@@UAEPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IWindowThumbnail>::Release(
        CDCompWindowThumbnail *a1)
{
  unsigned int v1; // ebx
  void *(__thiscall *v2)(CDCompWindowThumbnail *__hidden, char); // edi
  Microsoft::WRL::Details *v4; // [esp+0h] [ebp-8h]
  volatile int *v5; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v4, v5);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void *(__thiscall **)(CDCompWindowThumbnail *__hidden, char))(*(_DWORD *)a1 + 28);
      if ( v2 == CDCompWindowThumbnail::`vector deleting destructor' )
        CDCompWindowThumbnail::`vector deleting destructor'(a1, 1);
      else
        v2(a1, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
