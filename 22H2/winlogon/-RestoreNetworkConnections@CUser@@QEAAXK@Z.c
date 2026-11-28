/*
 * XREFs of ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x14003192C
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140031520 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 */

void __fastcall CUser::RestoreNetworkConnections(CUser *this, unsigned int a2)
{
  int v2; // r14d
  HANDLE *v3; // rdi
  DWORD v4; // r15d
  DWORD v5; // esi
  CMachine *v6; // rcx
  HANDLE EventW; // rax
  DWORD LastError; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  DWORD v11; // eax

  v2 = 0;
  v3 = (HANDLE *)((char *)this + 464);
  *((_QWORD *)this + 58) = 0LL;
  if ( a2 > 0x1E )
    v4 = -1;
  else
    v4 = 1000 * a2;
  v5 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)this + 17)) )
    goto LABEL_4;
  LastError = GetLastError();
  v5 = LastError;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_930a1a87d3253b161dbe0b18356a0cca_Traceguids, LastError);
LABEL_4:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v5 )
  {
    if ( v6 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v6 + 7) & 0x1000) == 0 || *((_BYTE *)v6 + 25) < 2u )
      goto LABEL_31;
    v9 = 171LL;
    v10 = v5;
LABEL_21:
    WPP_SF_D(*((_QWORD *)v6 + 2), v9, &WPP_930a1a87d3253b161dbe0b18356a0cca_Traceguids, v10);
    goto LABEL_31;
  }
  v2 = 1;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *v3 = EventW;
  if ( !EventW )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_31;
    }
    v10 = GetLastError();
    v9 = 172LL;
    v6 = WPP_GLOBAL_Control;
    goto LABEL_21;
  }
  if ( QueueUserWorkItem((LPTHREAD_START_ROUTINE)RestoreConnections, v3, 0x100u) )
  {
    if ( WaitForSingleObject(*v3, v4) == 258
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 174LL, &WPP_930a1a87d3253b161dbe0b18356a0cca_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 173LL, &WPP_930a1a87d3253b161dbe0b18356a0cca_Traceguids, v11);
    }
    CloseHandle(*v3);
    *v3 = 0LL;
  }
LABEL_31:
  if ( v2 )
    RevertToSelf();
}
