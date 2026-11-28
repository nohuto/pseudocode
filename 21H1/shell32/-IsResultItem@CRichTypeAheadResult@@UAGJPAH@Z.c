/*
 * XREFs of ?IsResultItem@CRichTypeAheadResult@@UAGJPAH@Z @ 0x69CADD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRichTypeAheadResult::IsResultItem(CRichTypeAheadResult *this, int *a2)
{
  *a2 = *((_DWORD *)this + 2) == 2;
  return 0;
}
