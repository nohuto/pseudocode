/*
 * XREFs of ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18021F50C
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180219704 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000EFF4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180226458 (--_U@YAPEAX_K@Z.c)
 *     GetLastError_0 @ 0x180226EBB (GetLastError_0.c)
 *     GetTokenInformation_0 @ 0x18022714B (GetTokenInformation_0.c)
 *     GetLengthSid_0 @ 0x1802272D3 (GetLengthSid_0.c)
 *     CopySid_0 @ 0x1802272DF (CopySid_0.c)
 */

__int64 __fastcall Common::SidHelper::GetCurrentUserSid(void **a1)
{
  unsigned int LastError; // esi
  __int64 v3; // rdx
  const char *v4; // r9
  PSID *v5; // rbx
  const char *v6; // r9
  DWORD LengthSid_0; // ebp
  void *v8; // rax
  void *v9; // rdi
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 )
  {
    LastError = -2147024809;
    v3 = 72LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)LastError);
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)LastError);
    return LastError;
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation_0((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    LastError = -2147418113;
    v3 = 75LL;
    goto LABEL_3;
  }
  if ( GetLastError_0() != 122 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x4C,
                  (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                  v4);
    goto LABEL_18;
  }
  v5 = (PSID *)operator new[](TokenInformationLength);
  if ( !v5 )
  {
    LastError = -2147024882;
    v3 = 79LL;
    goto LABEL_3;
  }
  if ( !GetTokenInformation_0(
          (HANDLE)0xFFFFFFFFFFFFFFFALL,
          TokenUser,
          v5,
          TokenInformationLength,
          &TokenInformationLength) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x50,
                  (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                  v6);
LABEL_12:
    operator delete(v5);
    goto LABEL_18;
  }
  LengthSid_0 = GetLengthSid_0(*v5);
  v8 = operator new[](LengthSid_0);
  v9 = v8;
  if ( !v8 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)0x8007000ELL);
    operator delete(v5);
    goto LABEL_19;
  }
  if ( !CopySid_0(LengthSid_0, v8, *v5) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x56,
                  (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                  v10);
    operator delete(v9);
    goto LABEL_12;
  }
  *a1 = v9;
  operator delete(v5);
  LastError = 0;
LABEL_18:
  if ( (LastError & 0x80000000) != 0 )
    goto LABEL_19;
  return LastError;
}
