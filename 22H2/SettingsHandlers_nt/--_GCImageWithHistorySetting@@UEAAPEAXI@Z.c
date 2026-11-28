/*
 * XREFs of ??_GCImageWithHistorySetting@@UEAAPEAXI@Z @ 0x180171B60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageWithHistorySetting@@UEAA@XZ @ 0x180171B9C (--1CImageWithHistorySetting@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CImageWithHistorySetting *__fastcall CImageWithHistorySetting::`scalar deleting destructor'(
        CImageWithHistorySetting *this,
        char a2)
{
  CImageWithHistorySetting::~CImageWithHistorySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
