/*
 * XREFs of ?CreateTravelLog@@YGJPAPAUITravelLog@@@Z @ 0x698FE99D
 * Callers:
 *     _CTravelLog_CreateInstance@12 @ 0x698FE830 (_CTravelLog_CreateInstance@12.c)
 * Callees:
 *     ?Release@CTravelLog@@UAGKXZ @ 0x698FE8A0 (-Release@CTravelLog@@UAGKXZ.c)
 *     ??0CTravelLog@@QAE@XZ @ 0x699004D4 (--0CTravelLog@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __thiscall CreateTravelLog(void **this)
{
  HANDLE ProcessHeap; // eax
  CTravelLog *v3; // eax
  CTravelLog *v4; // eax
  CTravelLog *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v9) = 44;
  ProcessHeap = GetProcessHeap();
  v3 = (CTravelLog *)HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v4 = CTravelLog::CTravelLog(v3);
  v5 = v4;
  if ( v4 )
  {
    v6 = QISearch(v4, &stru_69802640, &_GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, this);
    CTravelLog::Release(v5);
  }
  else
  {
    *this = 0;
    return -2147024882;
  }
  return v6;
}
