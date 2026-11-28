/*
 * XREFs of ??0CStoryboardExtraData@CDCompAbstractThumbnail@@QAE@ABU_GUID@@W4DCompThumbnailAnimation@@@Z @ 0x100E2D7A
 * Callers:
 *     ??$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AAW4DCompThumbnailAnimation@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCStoryboardExtraData@CDCompAbstractThumbnail@@@12@$$QAU_GUID@@AAW4DCompThumbnailAnimation@@@Z @ 0x100E2D35 (--$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AAW4DCompThumbnailAnimation@@@Det.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIStoryboardExtraData@@@WRL@Microsoft@@QAE@XZ @ 0x100E2DAC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIStoryboardExtraData@@@WRL@Microsoft@.c)
 */

_DWORD *__thiscall CDCompAbstractThumbnail::CStoryboardExtraData::CStoryboardExtraData(
        _DWORD *this,
        _DWORD *a2,
        int a3)
{
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData>();
  *this = &CDCompAbstractThumbnail::CStoryboardExtraData::`vftable';
  this[3] = *a2;
  this[4] = a2[1];
  this[5] = a2[2];
  this[6] = a2[3];
  this[7] = a3;
  result = this;
  *((_BYTE *)this + 32) = 0;
  return result;
}
