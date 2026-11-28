/*
 * XREFs of ?GetConnectionErrorDetails@MiracastConnection@@UAGJPAW4MiracastConnectionError@@PAW4MiracastConnectionState@@@Z @ 0x10371550
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

int __stdcall MiracastConnection::GetConnectionErrorDetails(
        MiracastConnection *this,
        enum MiracastConnectionError *a2,
        enum MiracastConnectionState *a3)
{
  int v3; // edi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 56));
  if ( *((_DWORD *)this + 20) == 6 )
  {
    v3 = 0;
    *(_DWORD *)a2 = *((_DWORD *)this + 21);
    *(_DWORD *)a3 = *((_DWORD *)this + 22);
  }
  else
  {
    v3 = -2147483634;
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v3;
}
