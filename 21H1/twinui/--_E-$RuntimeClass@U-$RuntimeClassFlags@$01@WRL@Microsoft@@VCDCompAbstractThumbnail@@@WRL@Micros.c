/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@UAEPAXI@Z @ 0x100D8B70
 * Callers:
 *     ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0 (--1CDCompAbstractThumbnail@@IAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0 (--1CDCompAbstractThumbnail@@IAE@XZ.c)
 */

CDCompAbstractThumbnail *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::`vector deleting destructor'(
        CDCompAbstractThumbnail *this,
        char a2)
{
  *((_DWORD *)this + 93) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
