/*
 * XREFs of ?SetIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@I@Z @ 0x69C4EAC4
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50EF4 (-_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1 (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     ?_EnsureIndex@CXPContext@@IAEJXZ @ 0x69C4F35B (-_EnsureIndex@CXPContext@@IAEJXZ.c)
 */

int __userpurge CXPContext::SetIndex@<eax>(
        CByteHashTable **this@<ecx>,
        int a2@<ebx>,
        const struct XMLPROP_ITEM *a3,
        unsigned int a4)
{
  int result; // eax
  unsigned __int8 *v6; // ecx
  CByteHashTable *v7; // ecx
  unsigned __int8 *v8; // [esp-8h] [ebp-18h]
  unsigned __int8 Src[4]; // [esp+8h] [ebp-8h] BYREF
  unsigned __int8 v10[4]; // [esp+Ch] [ebp-4h] BYREF

  result = CXPContext::_EnsureIndex((CXPContext *)this);
  if ( result >= 0 )
  {
    v8 = v6;
    v7 = this[8];
    *(_DWORD *)v10 = a4;
    *(_DWORD *)Src = a3;
    return CByteHashTable::_AddUpdateItem(v7, a2, 0, Src, 4u, v10, 4u, v8, 4u);
  }
  return result;
}
