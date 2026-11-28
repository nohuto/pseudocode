/*
 * XREFs of ?CreateEnumEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAPEAUIEnumTravelLogEntry@@K@Z @ 0x1803AC420
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z @ 0x1803ACD80 (-Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z.c)
 */

__int64 __fastcall CTravelLog::CreateEnumEntry(
        CTravelLog *this,
        struct IUnknown *a2,
        struct IEnumTravelLogEntry **a3,
        unsigned int a4)
{
  unsigned int v8; // edi
  CEnumEntry *v9; // rbx

  *a3 = 0LL;
  v8 = -2147024882;
  v9 = (CEnumEntry *)operator new(0x28uLL);
  if ( v9 )
  {
    *((_DWORD *)v9 + 2) = 1;
    *(_QWORD *)v9 = &CEnumEntry::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    CEnumEntry::Init(v9, (CTravelLog *)((char *)this - 8), a2, 0, a4);
    v8 = 0;
    *a3 = (struct IEnumTravelLogEntry *)v9;
  }
  return v8;
}
