/*
 * XREFs of ??0CSession@@QEAA@XZ @ 0x1400241B4
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140023D74 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

CSession *__fastcall CSession::CSession(CSession *this)
{
  char *v2; // rcx
  ULONG SessionId; // ecx
  CSession *result; // rax

  *(_QWORD *)this = &CDataStoreObject::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 14) = 0;
  v2 = (char *)this + 64;
  *(_QWORD *)v2 = 0LL;
  *((_QWORD *)v2 + 1) = 0LL;
  GetSystemTimeAsFileTime((LPFILETIME)v2);
  *((_DWORD *)this + 42) = 0;
  *(_QWORD *)this = &CSession::`vftable';
  SessionId = NtCurrentPeb()->SessionId;
  *((_DWORD *)this + 70) = -1;
  *((_DWORD *)this + 66) = -1;
  result = this;
  *((_DWORD *)this + 22) = SessionId;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 43) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 0;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_DWORD *)this + 94) = 0;
  return result;
}
