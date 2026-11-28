/*
 * XREFs of ??0CTraceCollector@@QEAA@XZ @ 0x1400245D4
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140023D74 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

CTraceCollector *__fastcall CTraceCollector::CTraceCollector(CTraceCollector *this)
{
  char *v2; // rsi
  CTraceCollector *result; // rax
  DWORD LastError; // ebx

  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *(_QWORD *)this = &CTraceCollector::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 36) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 13) = &Microsoft::Diagnostics::UtcWrapperBase::`vftable';
  v2 = (char *)*((_QWORD *)this + 11);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v2);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 11) = 0LL;
  result = this;
  *((_QWORD *)this + 12) = 0LL;
  return result;
}
