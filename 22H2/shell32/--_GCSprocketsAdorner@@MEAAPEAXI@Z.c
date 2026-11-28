/*
 * XREFs of ??_GCSprocketsAdorner@@MEAAPEAXI@Z @ 0x1804732A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSprocketsAdorner@@MEAA@XZ @ 0x180473004 (--1CSprocketsAdorner@@MEAA@XZ.c)
 */

CSprocketsAdorner *__fastcall CSprocketsAdorner::`scalar deleting destructor'(CSprocketsAdorner *this, char a2)
{
  CSprocketsAdorner::~CSprocketsAdorner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x250);
  return this;
}
