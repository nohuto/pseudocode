/*
 * XREFs of ??_ECGITCookieObject@@UAEPAXI@Z @ 0x100AC650
 * Callers:
 *     ??_GCGITCallbackArray@@UAEPAXI@Z @ 0x100BE180 (--_GCGITCallbackArray@@UAEPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BE2C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject.c)
 * Callees:
 *     ??1CGITCookieObject@@UAE@XZ @ 0x100AC672 (--1CGITCookieObject@@UAE@XZ.c)
 */

CGITCookieObject *__thiscall CGITCookieObject::`vector deleting destructor'(CGITCookieObject *this, char a2)
{
  CGITCookieObject::~CGITCookieObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
