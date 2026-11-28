/*
 * XREFs of ?Search@?$CDSA_Base@UHANDLERINFO@@@@QBEHPBUHANDLERINFO@@HP6GH00J@ZJI@Z @ 0x69BB0072
 * Callers:
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QBEJPBUHANDLERINFO@@HP6GH00J@ZJIPAH@Z @ 0x69BB00B9 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QBEJPBUHANDLERINFO@@HP6GH00J@ZJIPAH@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?DSA_CompareHandlerInfo@@YGHPBUHANDLERINFO@@0J@Z @ 0x69BAFEAD (-DSA_CompareHandlerInfo@@YGHPBUHANDLERINFO@@0J@Z.c)
 */

int __thiscall CDSA_Base<HANDLERINFO>::Search(HDSA *this, struct HANDLERINFO *a2, int i, int a4, char a5, int a6)
{
  int v7; // edi
  const struct HANDLERINFO *ItemPtr; // eax

  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  while ( 1 )
  {
    if ( i >= v7 )
      return -1;
    ItemPtr = (const struct HANDLERINFO *)g_pfn_DSA_GetItemPtr(*this, i);
    if ( !DSA_CompareHandlerInfo(a2, ItemPtr, a5) )
      break;
    ++i;
  }
  return i;
}
