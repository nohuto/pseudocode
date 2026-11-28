/*
 * XREFs of ?UpdateSpecialAlias@CChangeNotify@@QAEXH@Z @ 0x69AB45E7
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?AddSpecialAlias@CChangeNotify@@QAEXHHW4ALIASFLAGS@@@Z @ 0x69945FC4 (-AddSpecialAlias@CChangeNotify@@QAEXHHW4ALIASFLAGS@@@Z.c)
 *     ?_FindSpecialAlias@CChangeNotify@@AAEPAVCAnyAlias@@HH@Z @ 0x69AB491C (-_FindSpecialAlias@CChangeNotify@@AAEPAVCAnyAlias@@HH@Z.c)
 */

void __thiscall CChangeNotify::UpdateSpecialAlias(CChangeNotify *this, int a2)
{
  unsigned int i; // esi
  struct CAnyAlias *SpecialAlias; // eax

  for ( i = 0; i < 15; i += 3 )
  {
    if ( a2 == dword_6985C3E0[i] || a2 == dword_6985C3E4[i] )
    {
      SpecialAlias = CChangeNotify::_FindSpecialAlias(this, dword_6985C3E4[i], dword_6985C3E0[i]);
      if ( SpecialAlias )
      {
        *((_DWORD *)SpecialAlias + 18) = 0;
        if ( !*((_DWORD *)SpecialAlias + 13) )
          *((_DWORD *)SpecialAlias + 6) = 1;
      }
      CChangeNotify::AddSpecialAlias(this, dword_6985C3E4[i], dword_6985C3E0[i], dword_6985C3E8[i]);
    }
  }
}
