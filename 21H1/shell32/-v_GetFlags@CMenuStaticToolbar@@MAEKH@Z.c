/*
 * XREFs of ?v_GetFlags@CMenuStaticToolbar@@MAEKH@Z @ 0x69CE7C60
 * Callers:
 *     <none>
 * Callees:
 *     ?_IDToData@CMenuStaticToolbar@@IAEPAVCMenuStaticData@1@H@Z @ 0x69CE74FD (-_IDToData@CMenuStaticToolbar@@IAEPAVCMenuStaticData@1@H@Z.c)
 */

unsigned int __thiscall CMenuStaticToolbar::v_GetFlags(CMenuStaticToolbar *this, unsigned int a2)
{
  struct CMenuStaticToolbar::CMenuStaticData *v2; // eax

  v2 = CMenuStaticToolbar::_IDToData(this, a2);
  if ( v2 )
    return *((_DWORD *)v2 + 1);
  else
    return 0;
}
