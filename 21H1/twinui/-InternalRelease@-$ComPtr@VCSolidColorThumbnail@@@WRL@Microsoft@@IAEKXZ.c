/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IAEKXZ @ 0x100E2FCA
 * Callers:
 *     ?CSolidColorThumbnail_CreateInstance@@YGJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x100E341E (-CSolidColorThumbnail_CreateInstance@@YGJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbn.c)
 *     ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCSolidColorThumbnail@@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x100E3497 (--$MakeAndInitialize@VCSolidColorThumbnail@@V1@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUI.c)
 *     ??1?$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@QAE@XZ @ 0x1022C0D3 (--1-$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<CSolidColorThumbnail>::InternalRelease(CDCompAbstractThumbnail **this)
{
  CDCompAbstractThumbnail *v1; // edx
  unsigned int result; // eax
  unsigned int (__stdcall *v3)(CDCompAbstractThumbnail *); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(unsigned int (__stdcall **)(CDCompAbstractThumbnail *))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, CDCompAbstractThumbnail *))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
