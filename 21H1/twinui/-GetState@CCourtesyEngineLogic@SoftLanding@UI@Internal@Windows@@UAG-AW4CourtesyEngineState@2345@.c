/*
 * XREFs of ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UAG?AW4CourtesyEngineState@2345@XZ @ 0x103A29D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEXABU_FILETIME@@@Z @ 0x103A2985 (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEXABU_FILETIME@@@Z.c)
 *     ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAE_NXZ @ 0x103A2AC2 (-IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAE_NXZ.c)
 */

int __stdcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::GetState(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *a1)
{
  int v1; // edi
  unsigned int v2; // eax
  int *v3; // eax
  int v4; // ecx
  int v5; // edx
  int v6; // esi
  int v7; // eax
  int v9; // [esp-4h] [ebp-40h]
  FILETIME FileTime2; // [esp+10h] [ebp-2Ch] BYREF
  struct _FILETIME v11; // [esp+18h] [ebp-24h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+20h] [ebp-1Ch] BYREF
  char *v13; // [esp+28h] [ebp-14h] BYREF
  QUERY_USER_NOTIFICATION_STATE pquns[4]; // [esp+2Ch] [ebp-10h] BYREF

  v13 = (char *)a1 + 68;
  AcquireSRWLockExclusive((PSRWLOCK)a1 + 17);
  v1 = 0;
  if ( *((int *)a1 + 12) > 0 && !Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::IsLastVisibleExpired(a1) )
  {
    v9 = 3;
LABEL_12:
    v1 = v9;
    goto LABEL_13;
  }
  if ( SHQueryUserNotificationState(pquns) >= 0 && pquns[0] == QUNS_QUIET_TIME )
  {
    v9 = 4;
    goto LABEL_12;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  FileTime2 = SystemTimeAsFileTime;
  v11 = (struct _FILETIME)(*(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)a1 + 4));
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(a1, &v11);
  v2 = *((_DWORD *)a1 + 14);
  if ( v2 >= *((_DWORD *)a1 + 6) )
  {
    v9 = 2;
    goto LABEL_12;
  }
  if ( v2 )
  {
    v3 = (int *)*((_DWORD *)a1 + 13);
    v4 = *((_DWORD *)a1 + 4);
    v5 = *v3;
    v6 = v3[1];
    v7 = *((_DWORD *)a1 + 5);
    SystemTimeAsFileTime.dwLowDateTime = v5 + v4;
    SystemTimeAsFileTime.dwHighDateTime = v6 + __CFADD__(v5, v4) + v7;
    if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
      v1 = 1;
  }
LABEL_13:
  pquns[3] = 0;
  if ( v13 )
  {
    pquns[0] = (QUERY_USER_NOTIFICATION_STATE)ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(pquns, &v13);
  }
  return v1;
}
