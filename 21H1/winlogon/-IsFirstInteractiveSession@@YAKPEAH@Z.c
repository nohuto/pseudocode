/*
 * XREFs of ?IsFirstInteractiveSession@@YAKPEAH@Z @ 0x14002C104
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x14002B7BC (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall IsFirstInteractiveSession(int *a1)
{
  int v2; // esi
  int v3; // ebx
  HANDLE EventW; // r14
  DWORD v5; // eax
  DWORD v6; // ebx
  DWORD LastError; // eax
  CSession *v8; // rcx
  __int64 v9; // rdx

  v2 = 0;
  v3 = 1;
  EventW = CreateEventW(0LL, 1, 0, L"Global\\FirstWinlogonCheck");
  if ( !EventW )
  {
    LastError = GetLastError();
    v6 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_24;
    }
    v9 = 83LL;
LABEL_11:
    WPP_SF_D(*((_QWORD *)v8 + 2), v9, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, LastError);
    goto LABEL_24;
  }
  LOBYTE(v2) = GetLastError() == 183;
  v5 = WaitForSingleObject(EventW, 0);
  if ( v5 == -1 )
  {
    LastError = GetLastError();
    v6 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_24;
    }
    v9 = 84LL;
    goto LABEL_11;
  }
  if ( v5 != 258 )
  {
    v3 = 0;
LABEL_5:
    *a1 = v3;
    v6 = 0;
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
  }
  if ( SetEvent(EventW) )
    goto LABEL_5;
  LastError = GetLastError();
  v6 = LastError;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 86LL;
    goto LABEL_11;
  }
LABEL_24:
  if ( v2 )
    CloseHandle(EventW);
  return v6;
}
