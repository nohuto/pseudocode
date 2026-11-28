/*
 * XREFs of ??1CTrackEvents@@UEAA@XZ @ 0x1800E6860
 * Callers:
 *     ??1CPerfTrackProvider@@EEAA@XZ @ 0x1800E6824 (--1CPerfTrackProvider@@EEAA@XZ.c)
 *     _CPerfTrackProvider::CPerfTrackProvider_::_1_::dtor$0 @ 0x1801610F0 (_CPerfTrackProvider--CPerfTrackProvider_--_1_--dtor$0.c)
 *     ??_GCTrackEvents@@UEAAPEAXI@Z @ 0x18029A1A0 (--_GCTrackEvents@@UEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 */

void __fastcall CTrackEvents::~CTrackEvents(CTrackEvents *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CTrackEvents::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
}
