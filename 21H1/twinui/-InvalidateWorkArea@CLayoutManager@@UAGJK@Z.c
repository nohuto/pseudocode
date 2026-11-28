/*
 * XREFs of ?InvalidateWorkArea@CLayoutManager@@UAGJK@Z @ 0x102C23A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z @ 0x100FBBDD (-_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z.c)
 */

int __stdcall CLayoutManager::InvalidateWorkArea(CLayoutManager *this, unsigned int a2)
{
  return CLayoutManager::_UpdateWorkArea((int)this - 40, a2);
}
