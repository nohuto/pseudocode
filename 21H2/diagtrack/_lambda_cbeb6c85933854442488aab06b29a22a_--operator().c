/*
 * XREFs of _lambda_cbeb6c85933854442488aab06b29a22a_::operator() @ 0x1801AD46C
 * Callers:
 *     wil::details::lambda_call__lambda_cbeb6c85933854442488aab06b29a22a___::_lambda_call__lambda_cbeb6c85933854442488aab06b29a22a___ @ 0x1801ACEA8 (wil--details--lambda_call__lambda_cbeb6c85933854442488aab06b29a22a___--_lambda_call__lambda_cbeb.c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801AE340 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

void lambda_cbeb6c85933854442488aab06b29a22a_::operator()()
{
  unsigned __int8 **v0; // r8
  __int64 v1; // r10
  bool v2; // zf
  unsigned __int8 *v3; // rax
  __int64 v4; // rcx
  unsigned __int8 *v5; // rax
  BOOL v6; // [rsp+30h] [rbp-39h] BYREF
  int v7; // [rsp+34h] [rbp-35h] BYREF
  __int64 v8; // [rsp+38h] [rbp-31h] BYREF
  __int64 v9; // [rsp+40h] [rbp-29h] BYREF
  char v10[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v11; // [rsp+70h] [rbp+7h]
  __int64 v12; // [rsp+78h] [rbp+Fh]
  __int64 *v13; // [rsp+80h] [rbp+17h]
  __int64 v14; // [rsp+88h] [rbp+1Fh]
  BOOL *v15; // [rsp+90h] [rbp+27h]
  __int64 v16; // [rsp+98h] [rbp+2Fh]
  __int64 *v17; // [rsp+A0h] [rbp+37h]
  __int64 v18; // [rsp+A8h] [rbp+3Fh]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000000LL) )
  {
    v8 = *((_QWORD *)v0[2] + 111);
    v2 = v0[2][865] == 0;
    v18 = 8LL;
    v16 = v1;
    v14 = 8LL;
    v6 = !v2;
    v3 = v0[1];
    v12 = v1;
    v4 = *v3;
    v5 = *v0;
    v9 = v4;
    LODWORD(v4) = *v5;
    v17 = &v8;
    v15 = &v6;
    v13 = &v9;
    v11 = &v7;
    v7 = v4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&CallbackContext,
      (unsigned __int8 *)dword_1803355BC,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  }
}
