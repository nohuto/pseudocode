/*
 * XREFs of ?Release@CMockHistoryProvider@@UAGKXZ @ 0x69CAE6A0
 * Callers:
 *     ?Release@CMockHistoryProvider@@W3AGKXZ @ 0x699B3F90 (-Release@CMockHistoryProvider@@W3AGKXZ.c)
 *     _CMockHistoryProvider_CreateInstance@12 @ 0x69CAE890 (_CMockHistoryProvider_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMockHistoryProvider@@QAE@XZ @ 0x69CAE0D6 (--1CMockHistoryProvider@@QAE@XZ.c)
 */

signed __int32 __stdcall CMockHistoryProvider::Release(CMockHistoryProvider *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CMockHistoryProvider::~CMockHistoryProvider(this);
    operator delete(this);
  }
  return v1;
}
