/*
 * XREFs of ?RemoveBackReferences@CBitBucket@@UAGJXZ @ 0x6996BC90
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x6995BC5E (-_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CBitBucket::RemoveBackReferences(CBitBucket *this)
{
  _DWORD v2[2]; // [esp+0h] [ebp-Ch] BYREF

  v2[1] = 0;
  v2[0] = CBitBucket::_RemoveBackReferenceCB;
  CByteHashTable::_RemoveCallback(
    (CBitBucket *)((char *)this + 24),
    (int)this,
    CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
    v2);
  return 0;
}
