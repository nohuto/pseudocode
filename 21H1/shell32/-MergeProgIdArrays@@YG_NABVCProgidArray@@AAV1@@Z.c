/*
 * XREFs of ?MergeProgIdArrays@@YG_NABVCProgidArray@@AAV1@@Z @ 0x69A6EDEB
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x699266C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 * Callees:
 *     ?Find@CProgidArray@@QBEPBGPBG@Z @ 0x698E3F68 (-Find@CProgidArray@@QBEPBGPBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QAEPBGPBG@Z @ 0x69926351 (-FindOrAdd@CProgidArray@@QAEPBGPBG@Z.c)
 */

char __fastcall MergeProgIdArrays(_DWORD *a1, CProgidArray *a2)
{
  char v3; // bl
  unsigned int i; // esi
  CProgidArray *v6; // [esp+Ch] [ebp-4h]

  v6 = a2;
  v3 = 0;
  for ( i = 0; i < a1[1]; ++i )
  {
    if ( !CProgidArray::Find(a2, *(const unsigned __int16 **)(*a1 + 4 * i))
      && CProgidArray::FindOrAdd(v6, *(const unsigned __int16 **)(*a1 + 4 * i)) )
    {
      v3 = 1;
    }
    a2 = v6;
  }
  return v3;
}
