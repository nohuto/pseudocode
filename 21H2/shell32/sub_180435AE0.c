/*
 * XREFs of sub_180435AE0 @ 0x180435AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_18034B148 @ 0x18034B148 (sub_18034B148.c)
 */

void __fastcall sub_180435AE0(__int64 a1)
{
  void *v2; // rcx

  CoTaskMemFree(*(LPVOID *)(a1 + 224));
  CoTaskMemFree(*(LPVOID *)(a1 + 232));
  *(_QWORD *)(a1 + 232) = 0LL;
  sub_180048740((volatile __int64 *)(a1 + 336), 0LL);
  v2 = *(void **)(a1 + 360);
  if ( v2 )
  {
    sub_18034B148(v2);
    *(_QWORD *)(a1 + 360) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 272));
  CoTaskMemFree(*(LPVOID *)(a1 + 288));
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
}
