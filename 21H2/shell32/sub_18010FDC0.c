/*
 * XREFs of sub_18010FDC0 @ 0x18010FDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 */

BOOL __fastcall sub_18010FDC0(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 248);
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180110250, 0LL);
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
  result = DestroyWindow(*(HWND *)(a1 + 264));
  *(_QWORD *)(a1 + 264) = 0LL;
  return result;
}
