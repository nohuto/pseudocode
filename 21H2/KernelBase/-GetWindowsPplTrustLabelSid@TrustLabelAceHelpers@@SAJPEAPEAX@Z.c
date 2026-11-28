/*
 * XREFs of ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z @ 0x180005478
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180006A80 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801072F0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TrustLabelAceHelpers::GetWindowsPplTrustLabelSid(PSID *Sid)
{
  NTSTATUS v1; // eax
  int v3; // [rsp+20h] [rbp-58h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 4864;
  v1 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x200u, 0x1000u, 0, 0, 0, 0, 0, 0, Sid);
  if ( v1 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x4B,
             (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelhelpersbase.cpp",
             (const char *)(unsigned int)v1,
             v3);
  else
    return 0LL;
}
