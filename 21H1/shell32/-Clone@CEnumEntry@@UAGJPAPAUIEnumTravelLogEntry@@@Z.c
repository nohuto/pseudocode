/*
 * XREFs of ?Clone@CEnumEntry@@UAGJPAPAUIEnumTravelLogEntry@@@Z @ 0x69B84FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Init@CEnumEntry@@QAEXPAVCTravelLog@@PAUIUnknown@@KK@Z @ 0x69B85C1E (-Init@CEnumEntry@@QAEXPAVCTravelLog@@PAUIUnknown@@KK@Z.c)
 */

int __stdcall CEnumEntry::Clone(CEnumEntry *this, struct IEnumTravelLogEntry **a2)
{
  HANDLE ProcessHeap; // eax
  CEnumEntry *v3; // esi
  void *v5; // ecx
  SIZE_T v6; // [esp-4h] [ebp-1Ch]
  _BYTE v7[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v6) = 28;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v3 = (CEnumEntry *)HeapAlloc(ProcessHeap, 8u, v6);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v7);
    _CxxThrowException(v5, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v3 = &CEnumEntry::`vftable';
  *((_DWORD *)v3 + 1) = 1;
  CEnumEntry::Init(
    v3,
    *((struct CTravelLog **)this + 5),
    *((struct IUnknown **)this + 6),
    *((_DWORD *)this + 3),
    *((_DWORD *)this + 2));
  *a2 = (struct IEnumTravelLogEntry *)v3;
  return 0;
}
