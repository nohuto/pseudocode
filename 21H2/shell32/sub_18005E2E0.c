/*
 * XREFs of sub_18005E2E0 @ 0x18005E2E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

__int64 __fastcall sub_18005E2E0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805B5A20;
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)lpMem + 2), 0);
    DirectUI::Element::Destroy(*((DirectUI::Element **)lpMem + 2), 0);
    sub_180069DF0(lpMem);
  }
  return v2;
}
