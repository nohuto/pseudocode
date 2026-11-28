/*
 * XREFs of ?IsSeparator@CRichTypeAheadResult@@UAGJPAH@Z @ 0x69CADD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRichTypeAheadResult::IsSeparator(CRichTypeAheadResult *this, int *a2)
{
  *a2 = *((_DWORD *)this + 2) == 1;
  return 0;
}
