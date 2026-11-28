/*
 * XREFs of ?PathIsRelativeWorkerA@@YGHPBD@Z @ 0x69A5FBAA
 * Callers:
 *     ?PathCchCombineA@@YGJPADIPBD1@Z @ 0x69A5F76B (-PathCchCombineA@@YGJPADIPBD1@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall PathIsRelativeWorkerA(BYTE *this)
{
  return *this != 92 && (IsDBCSLeadByte(*this) || !__o_isalpha(*this) || this[1] != 58);
}
