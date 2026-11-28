/*
 * XREFs of ?ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z @ 0x1400729A4
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140071AA0 (-GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140066B1C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemManagedAccountUtil::ValidatePassword(
        SystemManagedAccountUtil *this,
        const unsigned __int16 *a2)
{
  signed __int32 v3; // eax
  signed int v4; // ebx
  _BYTE InputArg[48]; // [rsp+30h] [rbp-68h] BYREF
  SystemManagedAccountUtil *v7; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  LPVOID OutputArg; // [rsp+A0h] [rbp+8h] BYREF

  memset_0(InputArg, 0, 0x58uLL);
  v7 = this;
  v3 = NetValidatePasswordPolicy(0LL, 0LL, NetValidatePasswordReset, InputArg, &OutputArg);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v4 = *((_DWORD *)OutputArg + 12);
    if ( v4 > 0 )
      v4 = (unsigned __int16)v4 | 0x80070000;
    NetValidatePasswordPolicyFree(&OutputArg);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)v4);
  }
  return (unsigned int)v4;
}
