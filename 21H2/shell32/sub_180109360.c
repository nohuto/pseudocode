/*
 * XREFs of sub_180109360 @ 0x180109360
 * Callers:
 *     sub_1801092E0 @ 0x1801092E0 (sub_1801092E0.c)
 *     sub_18043B680 @ 0x18043B680 (sub_18043B680.c)
 * Callees:
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 *     sub_1801093B8 @ 0x1801093B8 (sub_1801093B8.c)
 */

int __fastcall sub_180109360(__int64 a1)
{
  int result; // eax
  void *v3; // rcx

  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
  sub_18006A938((HWND *)(a1 + 216));
  result = sub_1801093B8(a1);
  v3 = *(void **)(a1 + 288);
  if ( v3 )
  {
    result = DeleteObject(v3);
    *(_QWORD *)(a1 + 288) = 0LL;
  }
  return result;
}
