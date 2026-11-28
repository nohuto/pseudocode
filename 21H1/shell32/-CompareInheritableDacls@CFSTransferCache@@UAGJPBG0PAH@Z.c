/*
 * XREFs of ?CompareInheritableDacls@CFSTransferCache@@UAGJPBG0PAH@Z @ 0x69C129E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDacl@CFSTransferCache@@AAEJPBGPAUSAclCache@1@@Z @ 0x69C17DBE (-_GetDacl@CFSTransferCache@@AAEJPBGPAUSAclCache@1@@Z.c)
 *     ?_HasSameInheritableACEs@CFSTransferCache@@AAE_NPAU_ACL@@0@Z @ 0x69C18913 (-_HasSameInheritableACEs@CFSTransferCache@@AAE_NPAU_ACL@@0@Z.c)
 */

int __thiscall CFSTransferCache::CompareInheritableDacls(
        CFSTransferCache *ecx0,
        PACL *this,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int *a5)
{
  CFSTransferCache *v5; // ecx
  int Dacl; // esi
  CFSTransferCache *v7; // ecx

  Dacl = CFSTransferCache::_GetDacl(ecx0, a3, (struct CFSTransferCache::SAclCache *)(this + 2));
  if ( Dacl >= 0 )
  {
    Dacl = CFSTransferCache::_GetDacl(v5, a4, (struct CFSTransferCache::SAclCache *)(this + 7));
    if ( Dacl >= 0 )
      *a5 = CFSTransferCache::_HasSameInheritableACEs(v7, this[6], this[11]);
  }
  return Dacl;
}
