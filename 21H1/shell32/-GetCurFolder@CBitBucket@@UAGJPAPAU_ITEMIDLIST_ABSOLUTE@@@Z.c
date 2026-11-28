/*
 * XREFs of ?GetCurFolder@CBitBucket@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AA81D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CBitBucket::GetCurFolder@<eax>(int a1@<esi>, CBitBucket *this, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  unsigned __int16 *v3; // ecx

  v3 = (unsigned __int16 *)*((_DWORD *)this + 11);
  if ( v3 )
    return SHILClone(a3, v3, a1);
  *a3 = 0;
  return 1;
}
