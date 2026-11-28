/*
 * XREFs of ?_NextDefault@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z @ 0x69ABB3E0
 * Callers:
 *     ?Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z @ 0x69AB8D30 (-Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69ABAD24 (-_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z.c)
 */

int __thiscall CEnumHandlers::_NextDefault(CEnumHandlers *this, struct CAssocHandler **a2)
{
  int v3; // ebx
  const WCHAR *v4; // edx
  unsigned __int16 *v6; // [esp+0h] [ebp-218h]
  unsigned int v7; // [esp+4h] [ebp-214h]
  WCHAR pvData[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v3 = 0;
  *a2 = 0;
  if ( !*((_DWORD *)this + 177) )
  {
    v4 = (const WCHAR *)*((_DWORD *)this + 2);
    if ( v4 )
    {
      if ( SHRegGetStringEx(v4, HKEY_CLASSES_ROOT, 0, 2u, pvData, 0x104u, v6, v7) >= 0 && pvData[0] )
        LOBYTE(v3) = _CreateAssocHandler(32, *((unsigned __int16 **)this + 2), pvData, a2) >= 0;
      *((_DWORD *)this + 177) = 1;
    }
  }
  return v3;
}
