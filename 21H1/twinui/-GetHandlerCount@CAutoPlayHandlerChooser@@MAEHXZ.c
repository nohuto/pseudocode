/*
 * XREFs of ?GetHandlerCount@CAutoPlayHandlerChooser@@MAEHXZ @ 0x101CB300
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MAEJH@Z @ 0x101D0550 (-OnTimeout@CAutoplayDialog@@MAEJH@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CAutoPlayHandlerChooser::GetHandlerCount(CAutoPlayHandlerChooser *this)
{
  CAutoPlayHandlerChooser *v1; // ebx
  int v2; // edi
  unsigned int i; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v6; // ebx
  _DWORD *Children; // eax
  DirectUI::Value *v8; // ecx
  DirectUI::Value *v11; // [esp+10h] [ebp-4h] BYREF

  v1 = this;
  v2 = 0;
  for ( i = 0; i < 6; ++i )
  {
    v4 = StrToID(off_100249B0[i]);
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)v1 + 44), v4);
    v6 = Descendent;
    if ( Descendent && DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      v11 = 0;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v6, &v11);
      if ( Children )
        v2 += *Children & 0xFFFFFFF;
      v8 = v11;
      if ( v11 )
      {
        v11 = 0;
        DirectUI::Value::Release(v8);
      }
    }
    v1 = this;
  }
  return v2;
}
