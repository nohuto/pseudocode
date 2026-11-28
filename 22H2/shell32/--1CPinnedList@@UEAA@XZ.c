/*
 * XREFs of ??1CPinnedList@@UEAA@XZ @ 0x180051E74
 * Callers:
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z @ 0x18001E254 (--_E-$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z.c)
 *     ??_G?$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z @ 0x180051AC4 (--_G-$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z.c)
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x18033C6EC (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z.c)
 *     ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x18033C734 (--_ECStartMenuPin@@UEAAPEAXI@Z.c)
 *     ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x1803CD340 (--_G-$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z.c)
 *     ??_GCTaskbandPin@@UEAAPEAXI@Z @ 0x1803CD388 (--_GCTaskbandPin@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPinnedList::~CPinnedList(LPVOID *this)
{
  LPVOID v2; // rcx
  LPVOID v3; // rcx

  CoTaskMemFree(this[12]);
  v2 = this[10];
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  this[6] = &CObjectWithSite::`vftable';
  v3 = this[7];
  this[7] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
}
