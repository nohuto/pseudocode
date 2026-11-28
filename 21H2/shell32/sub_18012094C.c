/*
 * XREFs of sub_18012094C @ 0x18012094C
 * Callers:
 *     sub_1800C8CA0 @ 0x1800C8CA0 (sub_1800C8CA0.c)
 * Callees:
 *     sub_1800498A4 @ 0x1800498A4 (sub_1800498A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18012094C(int a1, unsigned __int16 a2, int a3)
{
  NTSTATUS (__cdecl *RtlNotifyFeatureUsage)(PRTL_FEATURE_USAGE_REPORT); // rax
  HMODULE v4; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h]

  v6 = a1;
  v7 = a2;
  if ( a3 )
    HIWORD(v7) |= 1u;
  RtlNotifyFeatureUsage = (NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT))qword_180701A58;
  if ( qword_180701A58 )
    return ((__int64 (__fastcall *)(int *))RtlNotifyFeatureUsage)(&v6);
  v4 = sub_1800498A4();
  RtlNotifyFeatureUsage = (NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT))GetProcAddress(v4, "RtlNotifyFeatureUsage");
  qword_180701A58 = (__int64)RtlNotifyFeatureUsage;
  if ( RtlNotifyFeatureUsage )
    return ((__int64 (__fastcall *)(int *))RtlNotifyFeatureUsage)(&v6);
  else
    return 3221225785LL;
}
