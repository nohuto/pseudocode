/*
 * XREFs of ?RemoveApp@CBackstackManager@@UAGJPAUIImmersiveApplication@@@Z @ 0x1009DCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x100A1E27 (-_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 */

int __stdcall CBackstackManager::RemoveApp(CBackstackManager *this, struct IImmersiveApplication *a2)
{
  return CBackstackManager::_RemoveApp((char *)this - 44, a2, 1, 1);
}
