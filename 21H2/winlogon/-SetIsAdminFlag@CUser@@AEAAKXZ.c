/*
 * XREFs of ?SetIsAdminFlag@CUser@@AEAAKXZ @ 0x140016004
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140015B50 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 * Callees:
 *     LUAGetUserType @ 0x140016170 (LUAGetUserType.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

__int64 __fastcall CUser::SetIsAdminFlag(CUser *this)
{
  DWORD LastError; // ebx
  NTSTATUS v3; // eax
  unsigned __int32 v4; // esi
  CMachine *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp+18h] BYREF

  LastError = 0;
  TokenHandle = 0LL;
  if ( !DuplicateTokenEx(*((HANDLE *)this + 17), 0x2000Cu, 0LL, SecurityImpersonation, TokenImpersonation, &TokenHandle) )
  {
    LastError = GetLastError();
    goto LABEL_16;
  }
  if ( !CheckTokenMembership(TokenHandle, g_pSidAdmin, (PBOOL)this + 38) )
  {
    LastError = GetLastError();
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_16;
    }
    v6 = 64LL;
    v7 = LastError;
LABEL_12:
    WPP_SF_D(*((_QWORD *)v5 + 2), v6, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, v7);
    goto LABEL_16;
  }
  if ( *((_DWORD *)this + 38) )
    goto LABEL_16;
  v3 = LUAGetUserType(TokenHandle, &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *((_DWORD *)this + 38) = v9 <= 1;
    goto LABEL_16;
  }
  LastError = RtlNtStatusToDosError(v3);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v6 = 65LL;
    v7 = v4;
    goto LABEL_12;
  }
LABEL_16:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return LastError;
}
