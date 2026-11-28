/*
 * XREFs of ?GetItemImageId@CRichTypeAheadResult@@UAGJPA_K@Z @ 0x69CADC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRichTypeAheadResult::GetItemImageId(CRichTypeAheadResult *this, unsigned __int64 *a2)
{
  int result; // eax

  *a2 = *((_QWORD *)this + 8);
  result = 0;
  if ( !*((_DWORD *)this + 17) && !*((_DWORD *)this + 16) )
    return -2147467259;
  return result;
}
