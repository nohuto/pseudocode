/*
 * XREFs of ?ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z @ 0x1400918A4
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075DD0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 */

__int64 __fastcall ValidateSessionIdOnTokenAndLinkedToken(HANDLE TokenHandle, int a2, int *a3)
{
  unsigned int v3; // ebx
  DWORD LastError; // eax
  CMachine *v8; // r10
  unsigned __int16 v9; // dx
  int v10; // r9d
  unsigned __int16 v11; // dx
  DWORD v12; // eax
  HANDLE hObject[2]; // [rsp+30h] [rbp-10h] BYREF
  int TokenInformation; // [rsp+90h] [rbp+50h] BYREF
  DWORD ReturnLength; // [rsp+98h] [rbp+58h] BYREF

  TokenInformation = -1;
  *a3 = 0;
  v3 = 0;
  hObject[0] = 0LL;
  ReturnLength = 0;
  if ( !GetTokenInformation(TokenHandle, TokenSessionId, &TokenInformation, 4u, &ReturnLength) )
  {
    LastError = GetLastError();
    v3 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 152;
LABEL_6:
      WPP_SF_D(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids, LastError);
LABEL_19:
      v8 = WPP_GLOBAL_Control;
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  v10 = TokenInformation;
  if ( TokenInformation != a2 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_20;
    }
    v11 = 153;
    goto LABEL_12;
  }
  if ( !GetTokenInformation(TokenHandle, TokenLinkedToken, hObject, 8u, &ReturnLength) )
  {
    v12 = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x9Au,
        (__int64)&WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids,
        v12);
    }
    goto LABEL_18;
  }
  if ( GetTokenInformation(hObject[0], TokenSessionId, &TokenInformation, 4u, &ReturnLength) )
  {
    v10 = TokenInformation;
    if ( TokenInformation != a2 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_20;
      }
      v11 = 156;
LABEL_12:
      WPP_SF_DD(*((_QWORD *)v8 + 2), v11, (__int64)&WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids, v10);
      goto LABEL_19;
    }
LABEL_18:
    *a3 = 1;
    goto LABEL_19;
  }
  LastError = GetLastError();
  v3 = LastError;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 155;
    goto LABEL_6;
  }
LABEL_20:
  if ( hObject[0] )
  {
    CloseHandle(hObject[0]);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    WPP_SF_D(*((_QWORD *)v8 + 2), 0x9Du, (__int64)&WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids, v3);
  return v3;
}
