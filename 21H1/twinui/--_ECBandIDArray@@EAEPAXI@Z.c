/*
 * XREFs of ??_ECBandIDArray@@EAEPAXI@Z @ 0x100FBBA0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100FBB30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@D.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x10115970 (_DSA_Destroy@4.c)
 */

HDSA *__thiscall CBandIDArray::`vector deleting destructor'(HDSA *this, char a2)
{
  *this = (HDSA)&CBandIDArray::`vftable';
  if ( this[3] )
  {
    DSA_Destroy(this[3]);
    this[3] = 0;
  }
  this[2] = (HDSA)-1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
