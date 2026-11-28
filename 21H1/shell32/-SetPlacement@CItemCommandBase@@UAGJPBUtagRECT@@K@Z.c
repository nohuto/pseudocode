/*
 * XREFs of ?SetPlacement@CItemCommandBase@@UAGJPBUtagRECT@@K@Z @ 0x69973A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemCommandBase::SetPlacement(CItemCommandBase *this, const struct tagRECT *a2, unsigned int a3)
{
  *(struct tagRECT *)((char *)this + 68) = *a2;
  *((_DWORD *)this + 21) = a3;
  return 0;
}
