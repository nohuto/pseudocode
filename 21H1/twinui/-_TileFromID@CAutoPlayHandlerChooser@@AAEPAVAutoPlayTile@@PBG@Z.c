/*
 * XREFs of ?_TileFromID@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@PBG@Z @ 0x101CDA2E
 * Callers:
 *     ?DoesHandlerExist@CAutoPlayHandlerChooser@@MAEHPBG@Z @ 0x101CAFA0 (-DoesHandlerExist@CAutoPlayHandlerChooser@@MAEHPBG@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MAEJPBG@Z @ 0x101CBE50 (-SelectHandler@CAutoPlayHandlerChooser@@MAEJPBG@Z.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@XZ @ 0x101CD470 (-_GetSelectedTile@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@XZ.c)
 *     ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AAEJPAUIAutoplayHandler@@PAPAVAutoPlayTile@@@Z @ 0x101CD8C4 (-_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AAEJPAUIAutoplayHandler@@PAPAVAutoPlayTile@@@Z.c)
 * Callees:
 *     ?GetID@AutoPlayTile@@QAEJPAPAG@Z @ 0x101CB382 (-GetID@AutoPlayTile@@QAEJPAPAG@Z.c)
 */

struct AutoPlayTile *__thiscall CAutoPlayHandlerChooser::_TileFromID(CAutoPlayHandlerChooser *this, const WCHAR *psz1)
{
  CAutoPlayHandlerChooser *v2; // ebx
  AutoPlayTile *v3; // esi
  unsigned int i; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // eax
  _DWORD *Children; // ecx
  int v8; // ebx
  _DWORD *v9; // eax
  AutoPlayTile *v10; // eax
  DirectUI::Value *v11; // ecx
  int v13; // [esp+Ch] [ebp-18h]
  AutoPlayTile *v14; // [esp+10h] [ebp-14h]
  _DWORD *v16; // [esp+18h] [ebp-Ch]
  PCWSTR psz2; // [esp+1Ch] [ebp-8h] BYREF
  DirectUI::Value *v18; // [esp+20h] [ebp-4h] BYREF

  v2 = this;
  v3 = 0;
  for ( i = 0; i < 6; ++i )
  {
    if ( v3 )
      break;
    v5 = StrToID(off_100249B0[i]);
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)v2 + 44), v5);
    if ( Descendent )
    {
      v18 = 0;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v18);
      v16 = Children;
      if ( Children )
      {
        v13 = *Children & 0xFFFFFFF;
        v8 = 0;
        if ( v13 )
        {
          do
          {
            if ( v3 )
              break;
            v9 = Children + 1;
            if ( ((unsigned int)&_ImageBase & *Children) != 0 )
              v9 = (_DWORD *)*v9;
            v10 = (AutoPlayTile *)v9[v8];
            v14 = v10;
            if ( v10 )
            {
              if ( AutoPlayTile::GetID(v10, (unsigned __int16 **)&psz2) >= 0 )
              {
                if ( !StrCmpIW(psz1, psz2) )
                  v3 = v14;
                CoTaskMemFree((LPVOID)psz2);
              }
              Children = v16;
            }
            ++v8;
          }
          while ( v8 < v13 );
        }
        v2 = this;
      }
      v11 = v18;
      if ( v18 )
      {
        v18 = 0;
        DirectUI::Value::Release(v11);
      }
    }
  }
  return v3;
}
