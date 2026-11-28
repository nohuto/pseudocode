/*
 * XREFs of ?GetNextIndex@CXmlIndexMap@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4CD3B
 * Callers:
 *     ?GetNextIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4CD11 (-GetNextIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1 (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x69957612 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CXmlIndexMap::GetNextIndex(CXmlIndexMap *this, const struct XMLPROP_ITEM *a2, unsigned int *a3)
{
  int result; // eax
  unsigned __int8 *v5; // ecx
  unsigned __int8 Src[4]; // [esp+Ch] [ebp-Ch] BYREF
  unsigned __int8 v7[4]; // [esp+10h] [ebp-8h] BYREF

  *(_DWORD *)Src = a2;
  result = CByteHashTable::_GetValue(this, Src, 4u, 0, (int *)this, v7, 4u);
  if ( result < 0 )
  {
    if ( result == -2147319765 )
    {
      v5 = 0;
      result = 0;
      *(_DWORD *)v7 = 0;
    }
    else
    {
      v5 = *(unsigned __int8 **)v7;
    }
  }
  else
  {
    v5 = (unsigned __int8 *)++*(_DWORD *)v7;
  }
  if ( result >= 0 )
  {
    *a3 = (unsigned int)v5;
    return CByteHashTable::_AddUpdateItem(this, 4, 0, Src, 4u, v7, 4u, v5, 4u);
  }
  return result;
}
