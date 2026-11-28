/*
 * XREFs of ?DPAPidlCompare@@YGHPBX0J@Z @ 0x698D2920
 * Callers:
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x699695AF (-ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 */

BOOL __stdcall DPAPidlCompare(void *p1, void *p2, LPARAM lParam)
{
  return ILIsEqualIncludingHiddenEx(p1, p2, -1) == 0;
}
