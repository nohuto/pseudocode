/*
 * XREFs of ?OnDestroy@CCIDGroupControl@@UEAAXXZ @ 0x180109820
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CCIDGroupControl::OnDestroy(CCIDGroupControl *this)
{
  void *v2; // rcx
  void *v3; // rcx

  SafeRelease<IUpdatableItemSet>((__int64 *)this + 26);
  CoTaskMemFree(*((LPVOID *)this + 27));
  v2 = (void *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 27) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 28) = 0LL;
  CoTaskMemFree(v3);
  *((_QWORD *)this + 29) = 0LL;
  DirectUI::Element::OnDestroy(this);
}
