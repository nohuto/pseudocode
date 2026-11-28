/*
 * XREFs of ??1?$ComPtr@VCStoryboardExtraData@CDCompAbstractThumbnail@@@WRL@Microsoft@@QAE@XZ @ 0x1022C0D8
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E0680 (-SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E2C2A (-_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAn.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtraData@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E2510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtra.c)
 */

void __thiscall Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CStoryboardExtraData>::~ComPtr<CDCompAbstractThumbnail::CStoryboardExtraData>(
        _DWORD *this)
{
  _DWORD *v1; // edx
  unsigned int (__stdcall *v2)(_DWORD *); // esi

  v1 = (_DWORD *)*this;
  if ( *this )
  {
    *this = 0;
    v2 = *(unsigned int (__stdcall **)(_DWORD *))(*v1 + 8);
    if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, _DWORD *))v2)(*(_DWORD *)(*v1 + 8), v1);
  }
}
