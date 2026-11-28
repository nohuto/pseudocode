/*
 * XREFs of sub_18059522C @ 0x18059522C
 * Callers:
 *     sub_1802F49F0 @ 0x1802F49F0 (sub_1802F49F0.c)
 * Callees:
 *     <none>
 */

__int64 sub_18059522C()
{
  RtlAcquireResourceExclusive(&Resource, 1u);
  ++dword_1807077DC;
  if ( !dword_1807077D8 )
  {
    qword_1807077E8 = 0LL;
    RtlInitializeResource(&stru_180706030);
    dword_18070601C = 0;
    dword_180706020 = 0;
    qword_180706028 = 0LL;
    dword_180706018 = 1;
    dword_1807077D8 = 1;
  }
  RtlReleaseResource(&Resource);
  return 0LL;
}
