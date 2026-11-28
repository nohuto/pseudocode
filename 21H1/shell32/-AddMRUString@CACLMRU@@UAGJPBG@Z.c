/*
 * XREFs of ?AddMRUString@CACLMRU@@UAGJPBG@Z @ 0x69BB48A0
 * Callers:
 *     <none>
 * Callees:
 *     _AddMRUStringW@8 @ 0x69CEE085 (_AddMRUStringW@8.c)
 */

unsigned int __stdcall CACLMRU::AddMRUString(void **this, const unsigned __int16 *a2)
{
  int v2; // esi

  v2 = -2147467259;
  if ( this[7] )
    return AddMRUStringW(this[7], (unsigned int)a2) == -1 ? 0x80004005 : 0;
  return v2;
}
