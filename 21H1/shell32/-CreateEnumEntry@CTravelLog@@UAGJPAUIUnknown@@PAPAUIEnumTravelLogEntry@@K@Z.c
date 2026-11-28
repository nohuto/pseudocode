/*
 * XREFs of ?CreateEnumEntry@CTravelLog@@UAGJPAUIUnknown@@PAPAUIEnumTravelLogEntry@@K@Z @ 0x69B85460
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Init@CEnumEntry@@QAEXPAVCTravelLog@@PAUIUnknown@@KK@Z @ 0x69B85C1E (-Init@CEnumEntry@@QAEXPAVCTravelLog@@PAUIUnknown@@KK@Z.c)
 */

int __stdcall CTravelLog::CreateEnumEntry(
        CTravelLog *this,
        struct IUnknown *a2,
        struct IEnumTravelLogEntry **a3,
        unsigned int a4)
{
  HANDLE ProcessHeap; // eax
  struct IEnumTravelLogEntry *v5; // eax
  struct IEnumTravelLogEntry *v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v9) = 28;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (struct IEnumTravelLogEntry *)HeapAlloc(ProcessHeap, 8u, v9);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5->lpVtbl = (struct IEnumTravelLogEntryVtbl *)&CEnumEntry::`vftable';
  v5[1].lpVtbl = (struct IEnumTravelLogEntryVtbl *)1;
  CEnumEntry::Init((CEnumEntry *)v5, (CTravelLog *)((char *)this - 4), a2, 0, a4);
  *a3 = v6;
  return 0;
}
