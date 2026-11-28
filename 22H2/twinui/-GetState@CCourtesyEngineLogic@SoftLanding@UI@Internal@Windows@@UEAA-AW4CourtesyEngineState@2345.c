/*
 * XREFs of ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1803C2520
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1803C24C4 (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@.c)
 *     ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1803C2648 (-IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::GetState(__int64 a1)
{
  RTL_SRWLOCK *v2; // rsi
  unsigned int v3; // ebx
  unsigned int v4; // eax
  QUERY_USER_NOTIFICATION_STATE pquns; // [rsp+50h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp+10h] BYREF
  struct _FILETIME v8; // [rsp+60h] [rbp+18h] BYREF
  FILETIME FileTime2; // [rsp+68h] [rbp+20h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 + 80);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  v3 = 0;
  if ( *(int *)(a1 + 48) <= 0
    || Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::IsLastVisibleExpired((Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1) )
  {
    if ( SHQueryUserNotificationState(&pquns) >= 0 && pquns == QUNS_QUIET_TIME )
    {
      v3 = 4;
    }
    else
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      FileTime2 = SystemTimeAsFileTime;
      v8 = (struct _FILETIME)(SystemTimeAsFileTime.dwLowDateTime
                            + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32)
                            - *(_QWORD *)(a1 + 32));
      Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(
        (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1,
        &v8);
      v4 = *(_DWORD *)(a1 + 64);
      if ( v4 >= *(_DWORD *)(a1 + 24) )
      {
        v3 = 2;
      }
      else if ( v4 )
      {
        SystemTimeAsFileTime = (_FILETIME)(*(_QWORD *)(a1 + 16) + **(_QWORD **)(a1 + 56));
        if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
          v3 = 1;
      }
    }
  }
  else
  {
    v3 = 3;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v3;
}
