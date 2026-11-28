/*
 * XREFs of ??$Make@VDragViewTracker@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VDragViewTracker@@@12@XZ @ 0x10111303
 * Callers:
 *     ?DragViewTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10111207 (-DragViewTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101112B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker.c)
 *     ??0DragViewTracker@@QAE@XZ @ 0x1011134B (--0DragViewTracker@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int *__thiscall Microsoft::WRL::Details::Make<DragViewTracker,>(int *this)
{
  DragViewTracker *v2; // eax
  DragViewTracker *v3; // esi
  DragViewTracker *v4; // esi
  size_t v6; // [esp-4h] [ebp-Ch]

  *this = 0;
  v2 = (DragViewTracker *)operator new(0x2Cu, (const struct std::nothrow_t *)std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    LODWORD(v6) = 44;
    memset(v2, 0, v6);
    v4 = DragViewTracker::DragViewTracker(v3);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase>::Release(*this);
    *this = (int)v4;
  }
  return this;
}
