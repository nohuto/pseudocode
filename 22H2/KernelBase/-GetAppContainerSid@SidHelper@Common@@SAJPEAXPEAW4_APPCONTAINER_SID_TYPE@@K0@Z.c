/*
 * XREFs of ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x1800376A4
 * Callers:
 *     _lambda_c28d45d78ca41ceb751eefacbec0f246_::operator() @ 0x1800355F8 (_lambda_c28d45d78ca41ceb751eefacbec0f246_--operator().c)
 * Callees:
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800377D4 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180106E30 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetAppContainerSid(
        void *a1,
        enum _APPCONTAINER_SID_TYPE *a2,
        __int64 a3,
        void *a4)
{
  int EffectiveToken; // eax
  unsigned int v7; // ebx
  HANDLE v8; // rbx
  NTSTATUS v9; // eax
  __int64 v11; // rdx
  int ReturnLength; // [rsp+20h] [rbp-49h]
  int ReturnLengtha; // [rsp+20h] [rbp-49h]
  int TokenInformation; // [rsp+30h] [rbp-39h] BYREF
  ULONG v15; // [rsp+34h] [rbp-35h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+38h] [rbp-31h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-29h] BYREF
  PSID AppContainerSid[10]; // [rsp+50h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  TokenHandle = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&TokenHandle);
  v7 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x73,
      (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)(unsigned int)EffectiveToken,
      ReturnLength);
  }
  else
  {
    v8 = TokenHandle;
    v9 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &v15);
    if ( v9 < 0 )
    {
      v11 = 124LL;
    }
    else
    {
      if ( !TokenInformation )
      {
        *a2 = NotAppContainerSidType;
        goto LABEL_8;
      }
      v9 = NtQueryInformationToken(v8, TokenAppContainerSid, AppContainerSid, 0x4Cu, &v15);
      if ( v9 < 0 )
      {
        v11 = 133LL;
      }
      else
      {
        v9 = RtlGetAppContainerSidType(AppContainerSid[0], &AppContainerSidType);
        if ( v9 < 0 )
        {
          v11 = 138LL;
        }
        else
        {
          v9 = RtlCopySid(0x44u, a4, AppContainerSid[0]);
          if ( v9 >= 0 )
          {
            *a2 = AppContainerSidType;
LABEL_8:
            v7 = 0;
            goto LABEL_9;
          }
          v11 = 146LL;
        }
      }
    }
    v7 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v11,
           (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
           (const char *)(unsigned int)v9,
           ReturnLengtha);
  }
LABEL_9:
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return v7;
}
