/*
 * XREFs of ?IsDead@CCollapsingClient@@UBEHXZ @ 0x6993E630
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AAEKAAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x6993CC63 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AAEKAAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 *     ?_FlushNow@CCollapsingClient@@AAEJH@Z @ 0x6993D9AA (-_FlushNow@CCollapsingClient@@AAEJH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CCollapsingClient::IsDead(CCollapsingClient *this)
{
  return *((_DWORD *)this + 6);
}
