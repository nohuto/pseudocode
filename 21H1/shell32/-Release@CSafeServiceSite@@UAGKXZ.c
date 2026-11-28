/*
 * XREFs of ?Release@CSafeServiceSite@@UAGKXZ @ 0x698FFA90
 * Callers:
 *     ??1CDefFolderMenu@@EAE@XZ @ 0x698FF757 (--1CDefFolderMenu@@EAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@CSafeServiceSite@@W3AGKXZ @ 0x699AA180 (-Release@CSafeServiceSite@@W3AGKXZ.c)
 *     ?Release@CSafeServiceSite@@W7AGKXZ @ 0x699AA190 (-Release@CSafeServiceSite@@W7AGKXZ.c)
 * Callees:
 *     ??_GCSafeServiceSite@@AAEPAXI@Z @ 0x698FFBA5 (--_GCSafeServiceSite@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CSafeServiceSite::Release(CSafeServiceSite *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CSafeServiceSite::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
