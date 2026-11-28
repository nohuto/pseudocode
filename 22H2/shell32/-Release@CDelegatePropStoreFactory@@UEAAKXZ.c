/*
 * XREFs of ?Release@CDelegatePropStoreFactory@@UEAAKXZ @ 0x1804A2070
 * Callers:
 *     ?s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEAUIPropertyStore@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A3B34 (-s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEA.c)
 * Callees:
 *     ??_GCDelegatePropStoreFactory@@AEAAPEAXI@Z @ 0x1804A131C (--_GCDelegatePropStoreFactory@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CDelegatePropStoreFactory::Release(CDelegatePropStoreFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CDelegatePropStoreFactory::`scalar deleting destructor'(this);
  return v1;
}
