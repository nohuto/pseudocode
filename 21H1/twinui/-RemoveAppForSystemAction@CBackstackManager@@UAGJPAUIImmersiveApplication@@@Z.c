/*
 * XREFs of ?RemoveAppForSystemAction@CBackstackManager@@UAGJPAUIImmersiveApplication@@@Z @ 0x101D55F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x100A1E27 (-_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 */

int __stdcall CBackstackManager::RemoveAppForSystemAction(IUnknown **this, struct IImmersiveApplication *a2)
{
  return CBackstackManager::_RemoveApp(this - 11, (int)a2, 1, 2);
}
