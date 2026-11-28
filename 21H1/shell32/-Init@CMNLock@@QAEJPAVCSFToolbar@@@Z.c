/*
 * XREFs of ?Init@CMNLock@@QAEJPAVCSFToolbar@@@Z @ 0x69CE8CEB
 * Callers:
 *     ?CMNLock_Create@@YGJPAVCSFToolbar@@PAPAVCMNLock@@@Z @ 0x69CE8B53 (-CMNLock_Create@@YGJPAVCSFToolbar@@PAPAVCMNLock@@@Z.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

int __thiscall CMNLock::Init(CMNLock *this, struct CSFToolbar *a2)
{
  HDPA v3; // eax
  int v4; // esi

  v3 = DPA_Create(128);
  *((_DWORD *)this + 13) = v3;
  if ( !v3 )
    return -2147024882;
  *((_DWORD *)this + 16) = a2;
  v4 = *((_DWORD *)a2 + 41);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  *((_DWORD *)this + 14) = v4;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  return 0;
}
