/*
 * XREFs of ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x140032278
 * Callers:
 *     AddUserToWinsta @ 0x140031E14 (AddUserToWinsta.c)
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x140032038 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 * Callees:
 *     DeleteSecurityDescriptor @ 0x140025960 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x140026340 (CreateSecurityDescriptor.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall AceListSetWinstaSecurity(HWINSTA hObj, void *a2, int a3)
{
  DWORD v5; // ebx
  unsigned int v6; // edx
  void *SecurityDescriptor; // rax
  void *v8; // rdi
  DWORD v9; // eax
  DWORD LastError; // eax
  DWORD pSIRequested; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  if ( a3 )
    v6 = *((_DWORD *)a2 + 1);
  else
    v6 = *((_DWORD *)a2 + 2);
  SecurityDescriptor = CreateSecurityDescriptor(*((_QWORD *)a2 + 2), v6);
  v8 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids, LastError);
      }
    }
    DeleteSecurityDescriptor(v8);
  }
  else
  {
    v9 = GetLastError();
    v5 = v9;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids, v9);
    }
  }
  return v5;
}
