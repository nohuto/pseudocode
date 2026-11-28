/*
 * XREFs of sub_18012082C @ 0x18012082C
 * Callers:
 *     sub_1801207AC @ 0x1801207AC (sub_1801207AC.c)
 * Callees:
 *     sub_1800498A4 @ 0x1800498A4 (sub_1800498A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18012082C(__int64 a1, unsigned int a2, int a3, _DWORD *a4)
{
  int v4; // ebx
  BOOL v8; // r14d
  unsigned int v9; // ebp
  NTSTATUS (__cdecl *RtlQueryFeatureConfiguration)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION); // rax
  HMODULE v11; // rax
  int v12; // edx
  unsigned int v13; // ecx
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h]
  _BYTE v17[8]; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  v8 = a3 == 0;
  v9 = 0;
  v15 = 0LL;
  v16 = 0;
  RtlQueryFeatureConfiguration = (NTSTATUS (__cdecl *)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION))qword_180701A60;
  if ( qword_180701A60
    || (v11 = sub_1800498A4(),
        RtlQueryFeatureConfiguration = (NTSTATUS (__cdecl *)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION))GetProcAddress(v11, "RtlQueryFeatureConfiguration"),
        (qword_180701A60 = (__int64)RtlQueryFeatureConfiguration) != 0) )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD, BOOL, _BYTE *, __int64 *))RtlQueryFeatureConfiguration)(a2, v8, v17, &v15);
  }
  else
  {
    v12 = -1073741511;
  }
  if ( v12 )
  {
    if ( v12 != 279 )
      goto LABEL_10;
    v13 = HIDWORD(v15);
  }
  else
  {
    v13 = HIDWORD(v15);
    v9 = 1;
    *(_DWORD *)a1 = (HIDWORD(v15) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(v13) & 0x3F;
    *(_DWORD *)(a1 + 12) = v16;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)v13 >> 14;
    *(_DWORD *)(a1 + 20) = (v13 >> 6) & 1;
  }
  *(_DWORD *)(a1 + 16) = (v13 >> 7) & 1;
LABEL_10:
  if ( a4 )
  {
    LOBYTE(v4) = v12 != -2147483614;
    *a4 = v4;
  }
  return v9;
}
