/*
 * XREFs of ??_ECDropShadowAdorner@@MEAAPEAXI@Z @ 0x180473220
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDropShadowAdorner@@MEAA@XZ @ 0x180472F9C (--1CDropShadowAdorner@@MEAA@XZ.c)
 */

HGDIOBJ *__fastcall CDropShadowAdorner::`vector deleting destructor'(HGDIOBJ *this, char a2)
{
  CDropShadowAdorner::~CDropShadowAdorner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
