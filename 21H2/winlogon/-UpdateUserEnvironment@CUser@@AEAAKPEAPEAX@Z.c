/*
 * XREFs of ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x140022DC4
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14001F9A0 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 * Callees:
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x140022C00 (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x14006BECC (WPP_SF_S.c)
 */

__int64 __fastcall CUser::UpdateUserEnvironment(CUser *this, PWSTR *a2)
{
  unsigned int v4; // ebx
  const unsigned __int16 *v5; // r8
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  CMachine *v8; // rcx
  __int64 v9; // rdx

  v4 = 0;
  v5 = *(const unsigned __int16 **)(*((_QWORD *)this + 29) + 144LL);
  if ( v5 && !(unsigned int)SetUserEnvironmentVariable(a2, (const WCHAR *)L"UserInitLogonServer", v5) )
  {
    v4 = 14;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v4;
    }
    v9 = 60LL;
    goto LABEL_14;
  }
  v6 = *(const unsigned __int16 **)(*((_QWORD *)this + 29) + 64LL);
  if ( !v6 || (unsigned int)SetUserEnvironmentVariable(a2, (const WCHAR *)L"UserInitLogonScript", v6) )
  {
    if ( !*((_QWORD *)this + 32) )
      return v4;
    v7 = (const unsigned __int16 *)*((_QWORD *)this + 32);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
      v7 = (const unsigned __int16 *)*((_QWORD *)this + 32);
    }
    if ( (unsigned int)SetUserEnvironmentVariable(a2, (const WCHAR *)L"UserInitMprLogonScript", v7) )
      return v4;
    v4 = 14;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v4;
    }
    v9 = 63LL;
LABEL_14:
    WPP_SF_D(*((_QWORD *)v8 + 2), v9, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, 14LL);
    return v4;
  }
  v4 = 14;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 61LL;
    goto LABEL_14;
  }
  return v4;
}
