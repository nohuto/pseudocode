/*
 * XREFs of sub_180120DB4 @ 0x180120DB4
 * Callers:
 *     sub_18004291C @ 0x18004291C (sub_18004291C.c)
 * Callees:
 *     sub_1800498A4 @ 0x1800498A4 (sub_1800498A4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180120DB4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS (__cdecl *RtlRegisterFeatureConfigurationChangeNotification)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION); // rax
  HMODULE v8; // rax

  RtlRegisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))qword_180701A68;
  if ( qword_180701A68 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))RtlRegisterFeatureConfigurationChangeNotification)(
             a1,
             a2,
             0LL,
             a4);
  v8 = sub_1800498A4();
  RtlRegisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))GetProcAddress(v8, "RtlRegisterFeatureConfigurationChangeNotification");
  qword_180701A68 = (__int64)RtlRegisterFeatureConfigurationChangeNotification;
  if ( RtlRegisterFeatureConfigurationChangeNotification )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))RtlRegisterFeatureConfigurationChangeNotification)(
             a1,
             a2,
             0LL,
             a4);
  else
    return 3221225785LL;
}
