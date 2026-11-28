/*
 * XREFs of ?Release@CDelegatePropStoreFactory@@UAGKXZ @ 0x69C407A0
 * Callers:
 *     ?s_CreateInstance@CDelegatePropStoreFactory@@SGJPAUIPropertyStoreFactory@@PAUIShellFolder@@PAUIPropertyStore@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69C41D62 (-s_CreateInstance@CDelegatePropStoreFactory@@SGJPAUIPropertyStoreFactory@@PAUIShellFolder@@PAUIP.c)
 * Callees:
 *     ??_GCDelegatePropStoreFactory@@AAEPAXI@Z @ 0x69C3FBB4 (--_GCDelegatePropStoreFactory@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CDelegatePropStoreFactory::Release(CDelegatePropStoreFactory *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CDelegatePropStoreFactory::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
