/*
 * XREFs of ?GetTaskPoolContext@CGlobalRudeWindowManager@@UAGKXZ @ 0x100AEDA0
 * Callers:
 *     ?SubscribeToServices@CRudeWindowManager@@UAGJPAUIServiceProvider@@@Z @ 0x10101AE0 (-SubscribeToServices@CRudeWindowManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CGlobalRudeWindowManager::GetTaskPoolContext(CGlobalRudeWindowManager *this)
{
  return *((_DWORD *)this + 87);
}
