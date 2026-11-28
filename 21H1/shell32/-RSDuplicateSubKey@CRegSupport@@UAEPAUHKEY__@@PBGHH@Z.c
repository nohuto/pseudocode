/*
 * XREFs of ?RSDuplicateSubKey@CRegSupport@@UAEPAUHKEY__@@PBGHH@Z @ 0x69C115B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z @ 0x69C116EF (-_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z.c)
 */

HKEY __thiscall CRegSupport::RSDuplicateSubKey(CRegSupport *this, unsigned __int16 *a2, int a3, int a4)
{
  return CRegSupport::_GetSubKey(this, a2, a3, a4 != 0);
}
