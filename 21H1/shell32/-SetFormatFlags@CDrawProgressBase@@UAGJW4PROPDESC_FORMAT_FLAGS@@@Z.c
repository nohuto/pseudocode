/*
 * XREFs of ?SetFormatFlags@CDrawProgressBase@@UAGJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x69971800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDrawProgressBase::SetFormatFlags(CDrawProgressBase *this, enum PROPDESC_FORMAT_FLAGS a2)
{
  *((_DWORD *)this + 7) = a2;
  return 0;
}
