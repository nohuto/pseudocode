/*
 * XREFs of ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x180290330
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1802901E8 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<TASKIDL,587303731>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(a1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x10);
  return a1;
}
