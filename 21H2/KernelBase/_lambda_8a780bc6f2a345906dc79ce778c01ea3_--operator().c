/*
 * XREFs of _lambda_8a780bc6f2a345906dc79ce778c01ea3_::operator() @ 0x180105988
 * Callers:
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x180106064 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18003E32C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     _lambda_a2e266da75d8b064821cbe5e76ac7bfa_::operator() @ 0x180105B74 (_lambda_a2e266da75d8b064821cbe5e76ac7bfa_--operator().c)
 *     _lambda_bfaad1199a28c7e97e86eca3c3d69569_::operator() @ 0x180105CC4 (_lambda_bfaad1199a28c7e97e86eca3c3d69569_--operator().c)
 *     ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z @ 0x180106250 (-IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z.c)
 */

__int64 __fastcall lambda_8a780bc6f2a345906dc79ce778c01ea3_::operator()(__int64 a1)
{
  FILETIME *v1; // rbx
  FILETIME *v3; // rdi
  const char *v4; // rax
  int v5; // ebx
  __int64 v6; // rdx
  int v8; // r15d
  __int64 v9; // rcx
  int v10; // eax
  int v11; // edi
  int v12; // eax
  unsigned __int64 v13; // r9
  const char *v14; // [rsp+30h] [rbp-21h]
  __int64 v15; // [rsp+38h] [rbp-19h] BYREF
  __int64 v16; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v18[4]; // [rsp+58h] [rbp+7h] BYREF
  _QWORD v19[3]; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v1 = *(FILETIME **)(a1 + 8);
  v3 = *(FILETIME **)a1;
  if ( !StateFileTime::IsValidRange(*(FILETIME **)a1, v1) )
  {
    v4 = "IsValidRange";
    v5 = -2147022995;
    v6 = 124LL;
LABEL_3:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)(unsigned int)v5,
      (__int64)v4,
      v14);
    return (unsigned int)v5;
  }
  v19[0] = *v3;
  v8 = 0;
  v19[1] = *v1;
  v9 = **(_QWORD **)(a1 + 16);
  v17[0] = &v16;
  v17[1] = v19;
  v19[2] = v9;
  while ( 1 )
  {
    v15 = **(_QWORD **)(a1 + 24);
    v18[0] = &v15;
    v18[1] = *(_QWORD *)a1;
    v18[2] = *(_QWORD *)(a1 + 8);
    v18[3] = *(_QWORD *)(a1 + 16);
    v10 = lambda_bfaad1199a28c7e97e86eca3c3d69569_::operator()(v18);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v11 = 0;
    }
    else
    {
      Logging::LogApiSetError((char *)L"RoamingTimestampFixer::FixStructuredRoamingTimestamps", v10);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
        (const char *)(unsigned int)v11);
    }
    v16 = **(_QWORD **)(a1 + 24);
    v12 = lambda_a2e266da75d8b064821cbe5e76ac7bfa_::operator()(v17);
    v5 = v12;
    if ( v12 >= 0 )
    {
      v5 = 0;
    }
    else
    {
      Logging::LogApiSetError((char *)L"RoamingTimestampFixer::FixUnstructuredRoamingTimestamps", v12);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x51,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
        (const char *)(unsigned int)v5);
    }
    if ( ++v8 >= 2 )
      break;
    if ( v11 >= 0 )
    {
      if ( v5 >= 0 )
        break;
      v13 = (unsigned int)v5;
    }
    else
    {
      v13 = (unsigned int)v11;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      139LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)v13);
  }
  if ( v11 >= 0 )
  {
    if ( v5 < 0 )
    {
      v4 = "FixUnstructuredRoamingTimestamps";
      v6 = 143LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x8E,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)(unsigned int)v11,
      (__int64)"FixStructuredRoamingTimestamps",
      v14);
    return (unsigned int)v11;
  }
}
