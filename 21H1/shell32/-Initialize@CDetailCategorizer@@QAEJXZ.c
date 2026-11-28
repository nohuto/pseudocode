/*
 * XREFs of ?Initialize@CDetailCategorizer@@QAEJXZ @ 0x69A81F29
 * Callers:
 *     _CAlphaCategorizer_Create@12 @ 0x69A84C73 (_CAlphaCategorizer_Create@12.c)
 *     _CDetailCategorizer_Create@12 @ 0x69A84EBE (_CDetailCategorizer_Create@12.c)
 *     _CMultiValueCategorizer_Create@12 @ 0x69A84FFA (_CMultiValueCategorizer_Create@12.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x6996480D (-Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z.c)
 */

int __thiscall CDetailCategorizer::Initialize(HDPA *this)
{
  int result; // eax

  result = CByteHashTable::Create((CByteHashTable *)(this + 29), 0x43u, 4u, 2u, (unsigned int)this, 0);
  if ( result >= 0 )
    return CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(this + 28, 64) ? 0 : -2147024882;
  return result;
}
