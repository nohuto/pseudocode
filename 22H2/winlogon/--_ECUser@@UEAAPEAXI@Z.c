/*
 * XREFs of ??_ECUser@@UEAAPEAXI@Z @ 0x1400251E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x1400249B0 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ??3@YAXPEAX@Z @ 0x140038668 (--3@YAXPEAX@Z.c)
 */

CUser *__fastcall CUser::`vector deleting destructor'(CUser *this, char a2)
{
  bool v4; // zf

  *(_QWORD *)this = &CUser::`vftable';
  CUser::CleanUp(this);
  v4 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v4 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
