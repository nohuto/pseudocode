/*
 * XREFs of ??_GCSwitchThumbnailFactory@@UAEPAXI@Z @ 0x100D6170
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100DFF70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ChainInterface.c)
 * Callees:
 *     ??1CSwitchThumbnailFactory@@UAE@XZ @ 0x100D6192 (--1CSwitchThumbnailFactory@@UAE@XZ.c)
 */

CSwitchThumbnailFactory *__thiscall CSwitchThumbnailFactory::`scalar deleting destructor'(
        CSwitchThumbnailFactory *this,
        char a2)
{
  CSwitchThumbnailFactory::~CSwitchThumbnailFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
