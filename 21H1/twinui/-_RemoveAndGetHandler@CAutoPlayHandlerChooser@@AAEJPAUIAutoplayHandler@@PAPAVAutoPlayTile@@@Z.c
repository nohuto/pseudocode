/*
 * XREFs of ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AAEJPAUIAutoplayHandler@@PAPAVAutoPlayTile@@@Z @ 0x101CD8C4
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x101CA5A0 (-AddHandler@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@PBG@Z @ 0x101CDA2E (-_TileFromID@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@PBG@Z.c)
 */

int __thiscall CAutoPlayHandlerChooser::_RemoveAndGetHandler(
        DirectUI::Element **this,
        struct IAutoplayHandler *a2,
        struct AutoPlayTile **a3)
{
  int (__thiscall *v4)(_DWORD, struct IAutoplayHandler *, LPVOID *); // ecx
  int v5; // esi
  struct AutoPlayTile *v6; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // eax
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  v4 = *(int (__thiscall **)(_DWORD, struct IAutoplayHandler *, LPVOID *))(*(_DWORD *)a2 + 16);
  *a3 = 0;
  v5 = v4(v4, a2, &pv);
  if ( v5 >= 0 )
  {
    v6 = CAutoPlayHandlerChooser::_TileFromID((CAutoPlayHandlerChooser *)this, (const unsigned __int16 *)pv);
    *a3 = v6;
    if ( v6
      && (v7 = StrToID(off_100249B0[*((_DWORD *)v6 + 74)]),
          (Descendent = DirectUI::Element::FindDescendent(this[44], v7)) != 0) )
    {
      v5 = 0;
      DirectUI::Element::Remove(Descendent, *a3);
    }
    else
    {
      v5 = -2147418113;
    }
    CoTaskMemFree(pv);
  }
  return v5;
}
