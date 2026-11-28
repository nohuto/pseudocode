/*
 * XREFs of ?Release@CStreamWithLayoutType@@UAGKXZ @ 0x698B87D0
 * Callers:
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UAGJPAPAUIUnknown@@@Z @ 0x698B8360 (-GetLayoutDefinition@CCommonLayoutDefinition@@UAGJPAPAUIUnknown@@@Z.c)
 *     ?_GetUIFile@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAGPA_N@Z @ 0x698B847A (-_GetUIFile@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAGPA_N@Z.c)
 *     ?AdjustLayout@CCommonLayoutModifier@@UAGJPAUIUnknown@@PAPAU2@@Z @ 0x698B8580 (-AdjustLayout@CCommonLayoutModifier@@UAGJPAUIUnknown@@PAPAU2@@Z.c)
 *     ?Release@CStreamWithLayoutType@@W3AGKXZ @ 0x699AD060 (-Release@CStreamWithLayoutType@@W3AGKXZ.c)
 *     ?GetLayoutDefinition@CLayoutDefinition@@UAGJPAPAUIUnknown@@@Z @ 0x69B13E40 (-GetLayoutDefinition@CLayoutDefinition@@UAGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ??_GCStreamWithLayoutType@@AAEPAXI@Z @ 0x698B87F7 (--_GCStreamWithLayoutType@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CStreamWithLayoutType::Release(CStreamWithLayoutType *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CStreamWithLayoutType::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
