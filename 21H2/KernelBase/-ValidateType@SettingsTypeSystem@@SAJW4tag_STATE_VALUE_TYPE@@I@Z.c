/*
 * XREFs of ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18000FDEC
 * Callers:
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x18000FD40 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     _lambda_1ce9354cf961d6a5dd0d8c7a6b43b136_::operator() @ 0x1800730CC (_lambda_1ce9354cf961d6a5dd0d8c7a6b43b136_--operator().c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180073174 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     _lambda_a4e02e672ebba7b3cb5f5619a512348f_::operator() @ 0x18007421C (_lambda_a4e02e672ebba7b3cb5f5619a512348f_--operator().c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x1800742C8 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18003C438 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall SettingsTypeSystem::ValidateType(int a1, unsigned int a2)
{
  char v2; // r8
  unsigned int v5; // ecx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  char *v12; // [rsp+28h] [rbp-20h]
  unsigned int v13; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  if ( (unsigned int)(a1 - 1) > 0x25 )
  {
    LODWORD(v12) = a1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
      (const char *)0x8007065ELL,
      (int)"IsValueTypeInRange %u size %u",
      v12,
      a2);
    return 2147944030LL;
  }
  v5 = 1;
  if ( a1 > 20 )
  {
    if ( a1 <= 30 )
    {
      if ( a1 == 30 )
        goto LABEL_15;
      if ( a1 != 21 && a1 != 22 )
      {
        switch ( a1 )
        {
          case 23:
          case 24:
            goto LABEL_28;
          case 25:
          case 26:
            goto LABEL_14;
          case 27:
LABEL_28:
            v5 = 4;
            goto LABEL_15;
          case 28:
            goto LABEL_14;
        }
      }
      goto LABEL_48;
    }
    switch ( a1 )
    {
      case 31:
        goto LABEL_23;
      case 32:
        v13 = a2;
        v9 = 1630LL;
        LODWORD(v12) = 32;
        v8 = 275LL;
        return wil::details::in1diag3::Return_Win32Msg(
                 retaddr,
                 (void *)v8,
                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
                 (const char *)v9,
                 (unsigned int)"Type %u size %u",
                 v12,
                 v13);
      case 33:
      case 34:
        goto LABEL_14;
    }
    if ( a1 != 35 )
    {
      if ( a1 == 36 || a1 == 37 )
        goto LABEL_14;
      if ( a1 != 38 )
      {
LABEL_72:
        v13 = a2;
        v8 = 279LL;
        LODWORD(v12) = a1;
        v9 = 1359LL;
        return wil::details::in1diag3::Return_Win32Msg(
                 retaddr,
                 (void *)v8,
                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
                 (const char *)v9,
                 (unsigned int)"Type %u size %u",
                 v12,
                 v13);
      }
    }
LABEL_60:
    v5 = 16;
LABEL_15:
    if ( a2 )
    {
      if ( v2 ? a2 == v5 : a2 % v5 == 0 )
      {
        if ( !v2 && a2 > 0x2000 )
        {
          v11 = 292LL;
          goto LABEL_76;
        }
        return 0LL;
      }
    }
    v10 = 288LL;
    goto LABEL_78;
  }
  if ( a1 == 20 )
    goto LABEL_15;
  if ( a1 <= 10 )
  {
    if ( a1 == 10 )
    {
      v2 = 1;
LABEL_48:
      v5 = 2;
      goto LABEL_15;
    }
    if ( a1 != 1 )
    {
      if ( a1 != 2 && a1 != 3 )
      {
        if ( a1 != 4 && a1 != 5 )
        {
          if ( a1 == 6 || a1 == 7 )
            goto LABEL_13;
          if ( a1 != 8 )
          {
            if ( a1 == 9 )
            {
LABEL_13:
              v2 = 1;
LABEL_14:
              v5 = 8;
              goto LABEL_15;
            }
            goto LABEL_72;
          }
        }
        v2 = 1;
        goto LABEL_28;
      }
      v2 = 1;
      goto LABEL_48;
    }
    v5 = 1;
LABEL_29:
    v2 = 1;
    goto LABEL_15;
  }
  if ( a1 == 11 )
    goto LABEL_29;
  if ( a1 != 12 )
  {
    if ( a1 == 13 )
    {
      if ( a2 > 0x10000 )
      {
        LODWORD(v12) = 13;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x10F,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
          (const char *)0x80073DC7LL,
          (int)"Type %u size %u",
          v12,
          a2);
        return 2147958215LL;
      }
      return 0LL;
    }
    if ( a1 == 14 || a1 == 15 || a1 != 16 && (a1 == 17 || a1 == 18) )
    {
      v2 = 1;
      goto LABEL_14;
    }
    v2 = 1;
    goto LABEL_60;
  }
LABEL_23:
  if ( a2 && (a2 & 1) == 0 )
  {
    if ( a2 > 0x2000 )
    {
      v11 = 264LL;
LABEL_76:
      LODWORD(v12) = a1;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v11,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
        (const char *)0x80073DC8LL,
        (int)"Type %u size %u",
        v12,
        a2);
      return 2147958216LL;
    }
    return 0LL;
  }
  v10 = 261LL;
LABEL_78:
  LODWORD(v12) = a1;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v10,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
    (const char *)0x800705B6LL,
    (int)"Type %u size %u",
    v12,
    a2);
  return 2147943862LL;
}
