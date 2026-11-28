/*
 * XREFs of ?_NextMru@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z @ 0x69ABB46B
 * Callers:
 *     ?Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z @ 0x69AB8D30 (-Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z.c)
 * Callees:
 *     ?Next@CMRUEnumHandlers@@QAEHXZ @ 0x69AB9073 (-Next@CMRUEnumHandlers@@QAEHXZ.c)
 *     ?_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69ABAD24 (-_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z.c)
 */

int __thiscall CEnumHandlers::_NextMru(CEnumHandlers *this, struct CAssocHandler **a2)
{
  int v3; // ebx
  bool v4; // sf
  int v5; // eax

  v3 = 0;
  *a2 = 0;
  if ( *((_DWORD *)this + 161) )
  {
    do
    {
      if ( v3 )
        break;
      if ( CMRUEnumHandlers::Next((CEnumHandlers *)((char *)this + 116)) )
      {
        v4 = _CreateAssocHandler(128, *((unsigned __int16 **)this + 2), (const WCHAR *)this + 62, a2) < 0;
        v5 = *((_DWORD *)this + 161);
        LOBYTE(v3) = !v4;
      }
      else
      {
        *((_DWORD *)this + 161) = 0;
        v5 = 0;
      }
    }
    while ( v5 );
  }
  return v3;
}
