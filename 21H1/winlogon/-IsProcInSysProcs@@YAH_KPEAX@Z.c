/*
 * XREFs of ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140070768
 * Callers:
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x1400722C0 (-TSJobCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     ?GetProcessBaseName@@YAHPEAXPEAGK@Z @ 0x14006FCA0 (-GetProcessBaseName@@YAHPEAXPEAGK@Z.c)
 *     WPP_SF_Di @ 0x140075B94 (WPP_SF_Di.c)
 */

__int64 __fastcall IsProcInSysProcs(__int64 a1, void *a2)
{
  unsigned int v2; // ebx
  DWORD v4; // r8d
  DWORD i; // edi
  const wchar_t *v6; // rdx
  DWORD LastError; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  wchar_t String1[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( NumSysProcs )
  {
    if ( (unsigned int)GetProcessBaseName(a2, String1) )
    {
      v4 = NumSysProcs;
      for ( i = 0; i < v4; ++i )
      {
        v6 = SysProcs[i];
        if ( v6 )
        {
          if ( !_wcsicmp(String1, v6) )
            return 1;
          v4 = NumSysProcs;
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_Di(*((_QWORD *)WPP_GLOBAL_Control + 2), v8, v9, LastError, a1);
    }
  }
  return v2;
}
