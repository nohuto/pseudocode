/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x18006BDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800679C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18006BB00 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801DBCDC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802300E4 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1802350AC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PEAXP6AHPEAX@Z$1?CloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@SAXPEAX@Z @ 0x180239078 (-close_reset@-$resource_policy@PEAXP6AHPEAX@Z$1-CloseHandle@@YAH0@ZU-$integral_constant@_K$0A@@w.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z @ 0x18024A3D4 (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocProgidElement::_InitSource(const unsigned __int16 **this)
{
  CAssocProgidElement *v1; // rdi
  const unsigned __int16 *v2; // rdx
  int v3; // r15d
  bool v4; // zf
  char v5; // bl
  HANDLE CurrentProcess; // rax
  wil::details *v7; // rcx
  int LastErrorFailHr; // esi
  HANDLE v9; // r12
  int v10; // r14d
  BOOL v11; // r13d
  NTSTATUS v12; // esi
  int v13; // ecx
  HLOCAL v14; // r14
  char v15; // al
  __int64 v16; // r12
  int v17; // eax
  LONG v18; // eax
  int v19; // ecx
  int v20; // ecx
  int v21; // edx
  int v22; // eax
  char v23; // al
  int ReturnLength; // [rsp+20h] [rbp-50h]
  char v26; // [rsp+30h] [rbp-40h]
  int v27; // [rsp+34h] [rbp-3Ch]
  int v28; // [rsp+38h] [rbp-38h]
  int v29; // [rsp+3Ch] [rbp-34h]
  int TokenInformation; // [rsp+40h] [rbp-30h] BYREF
  ULONG TokenInformationLength; // [rsp+44h] [rbp-2Ch] BYREF
  int v32; // [rsp+48h] [rbp-28h]
  int v33; // [rsp+4Ch] [rbp-24h]
  ULONG v34; // [rsp+50h] [rbp-20h] BYREF
  int v35; // [rsp+54h] [rbp-1Ch] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v1 = (CAssocProgidElement *)this;
  v2 = this[6];
  v3 = 0;
  if ( !v2 || *v2 != 46 || (v4 = (*((_BYTE *)this + 220) & 4) == 0, LOBYTE(this) = 1, !v4) )
    LOBYTE(this) = 0;
  v26 = (char)this;
  if ( NtCurrentTeb()->IsImpersonating
    && !NtCurrentPeb()->SessionId
    && (!(_BYTE)this || CAssocProgidElement::_IsOnLocalMachineOnlyList((CAssocProgidElement *)this, v2)) )
  {
    goto LABEL_65;
  }
  v5 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v7);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&TokenHandle);
    goto LABEL_25;
  }
  v9 = TokenHandle;
  v27 = 0;
  v32 = 0;
  v29 = 0;
  v10 = 0;
  v33 = 0;
  v11 = 0;
  TokenInformation = 1;
  v28 = 1;
  v12 = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &v34);
  if ( v12 >= 0 )
  {
    if ( TokenInformation == 2 )
    {
      v3 = 1;
    }
    else if ( TokenInformation == 1 )
    {
      v28 = 0;
      v12 = NtQueryInformationToken(v9, TokenElevation, &v35, 4u, &v34);
      if ( v12 >= 0 )
      {
        if ( v35 )
          v3 = 1;
      }
    }
  }
  if ( v12 >= 0 )
  {
    v13 = v28;
    if ( v3 && v28 )
    {
      v12 = NtQueryInformationToken(v9, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
      if ( v12 == -1073741789 )
      {
        v14 = LocalAlloc(0x40u, TokenInformationLength);
        if ( !v14 )
        {
          v12 = -1073741801;
          goto LABEL_24;
        }
        v12 = NtQueryInformationToken(v9, TokenSecurityAttributes, v14, TokenInformationLength, &TokenInformationLength);
        if ( v12 >= 0 )
        {
          v16 = 0LL;
          if ( *((_DWORD *)v14 + 1) )
          {
            while ( RtlCompareUnicodeString(&stru_1805D2630, (PCUNICODE_STRING)(*((_QWORD *)v14 + 1) + 40 * v16), 1u) )
            {
              if ( !RtlCompareUnicodeString(&stru_1805D2640, (PCUNICODE_STRING)(*((_QWORD *)v14 + 1) + 40 * v16), 1u) )
              {
                v21 = v32;
                goto LABEL_43;
              }
              if ( RtlCompareUnicodeString(&stru_1805D2620, (PCUNICODE_STRING)(*((_QWORD *)v14 + 1) + 40 * v16), 1u) )
              {
                v18 = RtlCompareUnicodeString(&stru_1805D2610, (PCUNICODE_STRING)(*((_QWORD *)v14 + 1) + 40 * v16), 1u);
                v19 = v27;
                if ( !v18 )
                  v19 = 1;
                v27 = v19;
                v17 = v19;
              }
              else
              {
                v32 = 1;
                v17 = 1;
                v27 = 1;
              }
              v16 = (unsigned int)(v16 + 1);
              if ( (unsigned int)v16 >= *((_DWORD *)v14 + 1) )
              {
                v20 = 0;
                v21 = v32;
                goto LABEL_44;
              }
            }
            v21 = 1;
LABEL_43:
            v20 = 1;
            v17 = v27;
            v29 = 1;
LABEL_44:
            if ( v17 )
            {
              v22 = v33;
              if ( !v20 )
                v22 = 1;
              v33 = v22;
            }
            v11 = v21 != 0;
          }
        }
        LocalFree(v14);
        v10 = v33;
      }
      v13 = v28;
    }
    if ( v12 >= 0 )
    {
      v23 = v3 | 2;
      if ( !v13 )
        v23 = v3;
      v5 = v23 | 4;
      if ( !v29 )
        v5 = v23;
      if ( v10 )
        v5 |= 8u;
      if ( v11 )
        v5 |= 0x10u;
      if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(TokenHandle);
      LastErrorFailHr = 0;
      goto LABEL_25;
    }
  }
LABEL_24:
  LastErrorFailHr = wil::details::in1diag3::Return_NtStatus(
                      retaddr,
                      (void *)0x16AC,
                      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
                      (const char *)(unsigned int)v12,
                      ReturnLength);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&TokenHandle);
LABEL_25:
  if ( LastErrorFailHr < 0 || (v5 & 0x10) == 0 )
    goto LABEL_63;
  if ( (v5 & 4) == 0 )
  {
    if ( (v5 & 8) != 0 )
    {
      InitOnceExecuteOnce(&stru_180704E68, lambda_28d8f1ee1b6f0a9a1866c84aa3b42b23_::_lambda_invoker_cdecl_, 0LL, 0LL);
      v15 = byte_180700B58;
      goto LABEL_64;
    }
LABEL_63:
    v15 = 0;
LABEL_64:
    if ( !v15 )
      goto LABEL_66;
  }
LABEL_65:
  *((_DWORD *)v1 + 48) |= 0x8000u;
LABEL_66:
  if ( v26 )
    return CAssocProgidElement::_MapExtensionToUserDefault(v1);
  else
    return CAssocProgidElement::_InitProgid(v1, *((char **)v1 + 6), 1);
}
