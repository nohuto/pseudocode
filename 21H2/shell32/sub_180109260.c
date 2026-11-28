/*
 * XREFs of sub_180109260 @ 0x180109260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

void __fastcall sub_180109260(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  sub_180034C40((__int64 *)(a1 + 208));
  CoTaskMemFree(*(LPVOID *)(a1 + 216));
  v2 = *(void **)(a1 + 224);
  *(_QWORD *)(a1 + 216) = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 232);
  *(_QWORD *)(a1 + 224) = 0LL;
  CoTaskMemFree(v3);
  *(_QWORD *)(a1 + 232) = 0LL;
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
}
