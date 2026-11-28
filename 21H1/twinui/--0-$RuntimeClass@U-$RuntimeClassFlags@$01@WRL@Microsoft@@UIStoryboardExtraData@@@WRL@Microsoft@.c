/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIStoryboardExtraData@@@WRL@Microsoft@@QAE@XZ @ 0x100E2DAC
 * Callers:
 *     ??0CStoryboardExtraData@CDCompAbstractThumbnail@@QAE@ABU_GUID@@W4DCompThumbnailAnimation@@@Z @ 0x100E2D7A (--0CStoryboardExtraData@CDCompAbstractThumbnail@@QAE@ABU_GUID@@W4DCompThumbnailAnimation@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData>(
        _DWORD *this)
{
  int v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *this = &Windows::Foundation::Collections::IIterable<int>::`vftable';
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
