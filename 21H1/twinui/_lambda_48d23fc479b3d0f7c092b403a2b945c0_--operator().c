/*
 * XREFs of _lambda_48d23fc479b3d0f7c092b403a2b945c0_::operator() @ 0x1023C667
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48d23fc479b3d0f7c092b403a2b945c0__&_::Run @ 0x1023E250 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48d23fc479b3d0f7c092b403a2b945c0__-_--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SGX$$QAW4BadgeState@@$$QA_N@Z @ 0x1023C108 (--$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChro.c)
 *     ?IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D688 (-IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AAEJW4BadgeState@@@Z @ 0x1023E98A (-UpdateBadgeState@BadgeWindowController@@AAEJW4BadgeState@@@Z.c)
 */

char __usercall lambda_48d23fc479b3d0f7c092b403a2b945c0_::operator()@<al>(
        BadgeWindowController **a1@<ecx>,
        unsigned int a2@<esi>)
{
  BadgeWindowController *v3; // eax
  void *updated; // eax
  const char *v6; // [esp+0h] [ebp-20h]
  int v7; // [esp+4h] [ebp-1Ch] BYREF
  unsigned __int8 v8; // [esp+Bh] [ebp-15h] BYREF
  char v9[16]; // [esp+Ch] [ebp-14h] BYREF
  void *retaddr; // [esp+24h] [ebp+4h]

  v3 = (BadgeWindowController *)*((_DWORD *)*a1 + 10);
  if ( v3 == a1[7] )
  {
    LOBYTE(v3) = (*(int (__thiscall **)(_DWORD, BadgeWindowController *))(*(_DWORD *)a1[5] + 20))(
                   *(_DWORD *)(*(_DWORD *)a1[5] + 20),
                   a1[5]);
    if ( (_BYTE)v3 )
    {
      v3 = (BadgeWindowController *)(*(int (__thiscall **)(_DWORD, BadgeWindowController *, char *))(*(_DWORD *)a1[5] + 44))(
                                      *(_DWORD *)(*(_DWORD *)a1[5] + 44),
                                      a1[5],
                                      v9);
      if ( *(BadgeWindowController **)v3 == a1[1]
        && *((BadgeWindowController **)v3 + 1) == a1[2]
        && *((BadgeWindowController **)v3 + 2) == a1[3] )
      {
        v3 = (BadgeWindowController *)*((_DWORD *)v3 + 3);
        if ( v3 == a1[4] )
        {
          v3 = (BadgeWindowController *)(*(int (__thiscall **)(_DWORD, BadgeWindowController *))(*(_DWORD *)a1[5] + 32))(
                                          *(_DWORD *)(*(_DWORD *)a1[5] + 32),
                                          a1[5]);
          if ( v3 == (BadgeWindowController *)1 )
          {
            LOBYTE(v3) = (*(int (__thiscall **)(_DWORD, BadgeWindowController *))(*(_DWORD *)a1[5] + 24))(
                           *(_DWORD *)(*(_DWORD *)a1[5] + 24),
                           a1[5]);
            if ( !(_BYTE)v3 )
            {
              LOBYTE(v3) = BadgeWindowController::IsTargetView(*a1, a1[6]);
              if ( (_BYTE)v3 )
              {
                updated = (void *)BadgeWindowController::UpdateBadgeState(*a1, 0);
                if ( (int)updated < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                    updated,
                    a2,
                    v6,
                    v7);
                v8 = 1;
                v7 = 0;
                EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState,bool>(
                  &v7,
                  &v8);
                v3 = *a1;
                *((_DWORD *)*a1 + 10) = 0;
              }
            }
          }
        }
      }
    }
  }
  return (char)v3;
}
