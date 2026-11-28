/*
 * XREFs of ?_GetFirstTile@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@XZ @ 0x101CD2CD
 * Callers:
 *     ?GetHandler@CAutoPlayHandlerChooser@@MAEJHPAPAUIAutoplayHandler@@@Z @ 0x101CB2D0 (-GetHandler@CAutoPlayHandlerChooser@@MAEJHPAPAUIAutoplayHandler@@@Z.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@XZ @ 0x101CD470 (-_GetSelectedTile@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@XZ.c)
 * Callees:
 *     <none>
 */

struct AutoPlayTile *__thiscall CAutoPlayHandlerChooser::_GetFirstTile(DirectUI::Element **this)
{
  _DWORD *v1; // edi
  int v3; // esi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  int *Children; // eax
  int v7; // ecx
  DirectUI::Value *v8; // ecx
  _DWORD *v9; // eax
  DirectUI::Value *v10; // ecx
  DirectUI::Value *v12; // [esp+Ch] [ebp-4h] BYREF

  v1 = 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = StrToID(off_100249B0[v3]);
    Descendent = DirectUI::Element::FindDescendent(this[44], v4);
    if ( Descendent )
      break;
LABEL_7:
    if ( (unsigned int)++v3 >= 6 )
      return (struct AutoPlayTile *)v1;
  }
  v12 = 0;
  Children = (int *)DirectUI::Element::GetChildren(Descendent, &v12);
  if ( !Children || (v7 = *Children, (*Children & 0xFFFFFFF) == 0) )
  {
    v8 = v12;
    if ( v12 )
    {
      v12 = 0;
      DirectUI::Value::Release(v8);
    }
    goto LABEL_7;
  }
  v9 = Children + 1;
  if ( ((unsigned int)&_ImageBase & v7) != 0 )
    v9 = (_DWORD *)*v9;
  v10 = v12;
  v1 = (_DWORD *)*v9;
  if ( v12 )
  {
    v12 = 0;
    DirectUI::Value::Release(v10);
  }
  return (struct AutoPlayTile *)v1;
}
