/*
 * XREFs of ?GetAttributesOf@CBitBucket@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69AF2EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4 (-IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z.c)
 *     ?_AttributesFromIDList@CBitBucket@@AAEJPBU_ITEMID_CHILD@@PAK@Z @ 0x69AF424B (-_AttributesFromIDList@CBitBucket@@AAEJPBU_ITEMID_CHILD@@PAK@Z.c)
 */

int __stdcall CBitBucket::GetAttributesOf(
        CBitBucket *this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int v4; // edi
  const struct _ITEMID_CHILD **v5; // edx
  bool v6; // zf
  int v7; // eax

  v4 = -2147467259;
  if ( !IsSelf(a2, a3) )
  {
    v6 = (*a4 & 0x75412062) == 0;
    *a4 &= 0x75412062u;
    if ( v6 )
    {
      return 0;
    }
    else
    {
      v7 = CBitBucket::_AttributesFromIDList((CBitBucket *)((char *)this - 4), *v5, a4);
      *a4 &= 0x74412062u;
      return v7;
    }
  }
  return v4;
}
