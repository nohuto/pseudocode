/*
 * XREFs of ?InitAliasFolderTable@CChangeNotify@@AAEXXZ @ 0x69945F8F
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SGKPAX@Z @ 0x6995DC10 (-s_ThreadProc@CChangeNotify@@SGKPAX@Z.c)
 * Callees:
 *     ?AddSpecialAlias@CChangeNotify@@QAEXHHW4ALIASFLAGS@@@Z @ 0x69945FC4 (-AddSpecialAlias@CChangeNotify@@QAEXHHW4ALIASFLAGS@@@Z.c)
 */

void __thiscall CChangeNotify::InitAliasFolderTable(CChangeNotify *this)
{
  unsigned int i; // esi

  for ( i = 0; i < 15; i += 3 )
    CChangeNotify::AddSpecialAlias(this, dword_6985C3E4[i], dword_6985C3E0[i], dword_6985C3E8[i]);
}
