/*
 * XREFs of ResilientSetThreadDesktop @ 0x140026328
 * Callers:
 *     CreatePrimaryTerminal @ 0x140023D00 (CreatePrimaryTerminal.c)
 * Callees:
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

__int64 __fastcall ResilientSetThreadDesktop(HDESK hDesktop)
{
  DWORD LastError; // edi
  DWORD v4; // ebx

  if ( SetThreadDesktop(hDesktop) )
  {
    return 0;
  }
  else
  {
    v4 = 0;
    while ( 1 )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids, LastError);
      }
      if ( v4 >= 0x3E8 )
        break;
      v4 += 100;
      Sleep(v4);
      if ( SetThreadDesktop(hDesktop) )
        return 0;
    }
  }
  return LastError;
}
