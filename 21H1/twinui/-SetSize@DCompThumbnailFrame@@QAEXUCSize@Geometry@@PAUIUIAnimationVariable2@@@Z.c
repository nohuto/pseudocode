/*
 * XREFs of ?SetSize@DCompThumbnailFrame@@QAEXUCSize@Geometry@@PAUIUIAnimationVariable2@@@Z @ 0x1022FBFA
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z @ 0x100DD830 (-SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IAEXXZ @ 0x1022F902 (-_SetFrameSize@CDCompAbstractThumbnail@@IAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AAEXXZ @ 0x1022FC7E (-_PositionFrameVisuals@DCompThumbnailFrame@@AAEXXZ.c)
 */

void __thiscall DCompThumbnailFrame::SetSize(DCompThumbnailFrame *this, int a2, int a3, int a4)
{
  int v5; // ecx
  int v6; // [esp+8h] [ebp-4h] BYREF

  *((_DWORD *)this + 3) = a3;
  *((_DWORD *)this + 4) = a4;
  if ( *((_DWORD *)this + 10) != a2 )
  {
    v6 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v6);
    v5 = *((_DWORD *)this + 10);
    *((_DWORD *)this + 10) = a2;
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  if ( *((_DWORD *)this + 13) )
    DCompThumbnailFrame::_PositionFrameVisuals(this);
}
