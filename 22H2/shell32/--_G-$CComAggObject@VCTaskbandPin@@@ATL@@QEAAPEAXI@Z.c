/*
 * XREFs of ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x1803CD340
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1803CD478 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAP.c)
 *     ?Release@?$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x1803CD7B0 (-Release@-$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x180051E74 (--1CPinnedList@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall ATL::CComAggObject<CTaskbandPin>::`scalar deleting destructor'(void *a1)
{
  *((_DWORD *)a1 + 2) = 1;
  *(_QWORD *)a1 = &ATL::CComAggObject<CTaskbandPin>::`vftable';
  _InterlockedDecrement(&dword_1807021C8);
  CPinnedList::~CPinnedList((LPVOID *)a1 + 2);
  CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x88);
  return a1;
}
