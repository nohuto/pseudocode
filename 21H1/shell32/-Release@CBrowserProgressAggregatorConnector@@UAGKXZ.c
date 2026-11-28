/*
 * XREFs of ?Release@CBrowserProgressAggregatorConnector@@UAGKXZ @ 0x69902D70
 * Callers:
 *     ??1CBrowserProgressAggregator@@EAE@XZ @ 0x69900B4E (--1CBrowserProgressAggregator@@EAE@XZ.c)
 *     ?BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z @ 0x69900DB0 (-BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UAGJK@Z @ 0x69902BD0 (-EndSession@CBrowserProgressAggregator@@UAGJK@Z.c)
 *     ?GIT_CancelProgressUI@@YGJK@Z @ 0x69902CFB (-GIT_CancelProgressUI@@YGJK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@W3AGKXZ @ 0x699AFE70 (-Release@CBrowserProgressAggregatorConnector@@W3AGKXZ.c)
 * Callees:
 *     ??_GCBrowserProgressAggregatorConnector@@EAEPAXI@Z @ 0x69900CE0 (--_GCBrowserProgressAggregatorConnector@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CBrowserProgressAggregatorConnector::Release(CBrowserProgressAggregatorConnector *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CBrowserProgressAggregatorConnector::`scalar deleting destructor'(this, 1);
  return v1;
}
