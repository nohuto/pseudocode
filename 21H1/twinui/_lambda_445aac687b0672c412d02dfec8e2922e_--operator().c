/*
 * XREFs of _lambda_445aac687b0672c412d02dfec8e2922e_::operator() @ 0x1014562E
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_445aac687b0672c412d02dfec8e2922e___::Run @ 0x10145920 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_445aac687b0672c412d02dfec8e2922e___--Run.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_94b1b167d78492a39cfe42a1eb7f3e13_::operator() @ 0x10145605 (_lambda_94b1b167d78492a39cfe42a1eb7f3e13_--operator().c)
 *     ?ExitUserOOBE@@YGJW4UserOOBEExitReason@@@Z @ 0x102FE517 (-ExitUserOOBE@@YGJW4UserOOBEExitReason@@@Z.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AAEJ_N@Z @ 0x102FE727 (-_ToggleDebuggingMode@OOBEExperienceManager@@AAEJ_N@Z.c)
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CGJXZ @ 0x102FE857 (-s_LaunchCommandPrompt@OOBEExperienceManager@@CGJXZ.c)
 */

int __thiscall lambda_445aac687b0672c412d02dfec8e2922e_::operator()(OOBEExperienceManager **this)
{
  int LastError; // esi
  ATOM v2; // ax
  ATOM v3; // di
  ATOM v5; // ax
  ATOM y; // bx
  ATOM v7; // ax
  ATOM v8; // si
  OOBEExperienceManager **v9; // esi
  int v10; // edi
  int v11; // ebx
  OOBEExperienceManager *v12; // eax
  DWORD v13; // eax
  BOOL v14; // ecx
  void *v15; // eax
  OOBEExperienceManager *v16; // ecx
  void *v17; // ecx
  void *v18; // [esp+0h] [ebp-70h]
  const char *v19; // [esp+4h] [ebp-6Ch]
  const char *v20; // [esp+8h] [ebp-68h]
  MSG Msg; // [esp+10h] [ebp-60h] BYREF
  int v22; // [esp+38h] [ebp-38h]
  HANDLE pHandles; // [esp+3Ch] [ebp-34h] BYREF
  int v24; // [esp+40h] [ebp-30h]
  int v25; // [esp+44h] [ebp-2Ch]
  ATOM v26; // [esp+48h] [ebp-28h]
  char v27; // [esp+4Ah] [ebp-26h]
  ATOM v28; // [esp+4Ch] [ebp-24h]
  char v29; // [esp+4Eh] [ebp-22h]
  ATOM v30; // [esp+50h] [ebp-20h]
  char v31; // [esp+52h] [ebp-1Eh]
  ATOM v32; // [esp+54h] [ebp-1Ch] BYREF
  char v33; // [esp+56h] [ebp-1Ah]
  ATOM v34; // [esp+58h] [ebp-18h] BYREF
  char v35; // [esp+5Ah] [ebp-16h]
  ATOM v36; // [esp+5Ch] [ebp-14h] BYREF
  char v37; // [esp+5Eh] [ebp-12h]
  OOBEExperienceManager **v38; // [esp+60h] [ebp-10h]
  int v39; // [esp+6Ch] [ebp-4h]
  int retaddr; // [esp+74h] [ebp+4h]

  v38 = this;
  if ( *((_DWORD *)*this + 46) )
  {
    v2 = GlobalAddAtomW(L"UserOOBEDebugging");
    v3 = v2;
    *((_DWORD *)&Msg.pt + 2) = v2;
    if ( !v2 )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
               v18,
               (unsigned int)v19,
               v20);
    v26 = v2;
    v27 = 1;
    v39 = 0;
    v5 = GlobalAddAtomW(L"UserOOBECommandPrompt");
    y = v5;
    Msg.pt.y = v5;
    if ( !v5 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v18,
                    (unsigned int)v19,
                    v20);
LABEL_37:
      v39 = -1;
      v27 = 0;
      GlobalDeleteAtom(v3);
      return LastError;
    }
    v28 = v5;
    v29 = 1;
    LOBYTE(v39) = 1;
    v7 = GlobalAddAtomW(L"UserOOBEAuditMode");
    v8 = v7;
    Msg.pt.x = v7;
    if ( !v7 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v18,
                    (unsigned int)v19,
                    v20);
LABEL_36:
      LOBYTE(v39) = 0;
      v29 = 0;
      GlobalDeleteAtom(y);
      goto LABEL_37;
    }
    v30 = v7;
    v31 = 1;
    LOBYTE(v39) = 2;
    v25 = v3;
    if ( !RegisterHotKey(0, v3, 6u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v18,
                    (unsigned int)v19,
                    v20);
LABEL_35:
      LOBYTE(v39) = 1;
      v31 = 0;
      GlobalDeleteAtom(Msg.pt.x);
      goto LABEL_36;
    }
    v32 = v3;
    v33 = 1;
    LOBYTE(v39) = 3;
    v22 = y;
    if ( !RegisterHotKey(0, y, 4u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v18,
                    (unsigned int)v19,
                    v20);
LABEL_34:
      LOBYTE(v39) = 2;
      v33 = 0;
      lambda_94b1b167d78492a39cfe42a1eb7f3e13_::operator()(&v32);
      goto LABEL_35;
    }
    v34 = y;
    v35 = 1;
    LOBYTE(v39) = 4;
    v24 = v8;
    if ( !RegisterHotKey(0, v8, 6u, 0x72u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v18,
                    (unsigned int)v19,
                    v20);
LABEL_33:
      LOBYTE(v39) = 3;
      v35 = 0;
      lambda_94b1b167d78492a39cfe42a1eb7f3e13_::operator()(&v34);
      goto LABEL_34;
    }
    v36 = v8;
    v37 = 1;
    v9 = v38;
    v10 = v25;
    v11 = v24;
    LOBYTE(v39) = 5;
    v12 = *v38;
    LOBYTE(v38) = 0;
    pHandles = (HANDLE)*((_DWORD *)v12 + 46);
    do
    {
LABEL_16:
      v13 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
      if ( !v13 )
      {
        LOBYTE(v39) = 4;
        LastError = 0;
        v37 = 0;
        lambda_94b1b167d78492a39cfe42a1eb7f3e13_::operator()(&v36);
        v3 = *((_WORD *)&Msg.pt + 4);
        y = Msg.pt.y;
        goto LABEL_33;
      }
    }
    while ( v13 != 1 );
    while ( 1 )
    {
      if ( !PeekMessageW(&Msg, 0, 0, 0, 1u) )
        goto LABEL_16;
      if ( Msg.message == 786 )
        break;
LABEL_29:
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    if ( LODWORD(Msg.wParam) == v10 )
    {
      v14 = (BOOL)v38;
      LOBYTE(v14) = (_BYTE)v38 == 0;
      v38 = (OOBEExperienceManager **)v14;
      v15 = (void *)OOBEExperienceManager::_ToggleDebuggingMode(*v9, v14);
    }
    else if ( LODWORD(Msg.wParam) == v22 )
    {
      v16 = *v9;
      LOBYTE(v38) = 1;
      v15 = (void *)OOBEExperienceManager::_ToggleDebuggingMode(v16, 1);
      v17 = (void *)retaddr;
      if ( (int)v15 < 0 )
      {
LABEL_28:
        wil::details::in1diag3::_Log_Hr(
          v17,
          (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v15,
          (unsigned int)v18,
          v19,
          (int)v20);
        goto LABEL_29;
      }
      v15 = (void *)OOBEExperienceManager::s_LaunchCommandPrompt();
    }
    else
    {
      if ( LODWORD(Msg.wParam) != v11 )
        goto LABEL_29;
      v15 = (void *)ExitUserOOBE();
    }
    v17 = (void *)retaddr;
    if ( (int)v15 >= 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    211,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (void *)0x8000FFFF,
    (unsigned int)v18,
    v19,
    (int)v20);
  return LastError;
}
