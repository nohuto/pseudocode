/*
 * XREFs of sub_1805952BC @ 0x1805952BC
 * Callers:
 *     sub_1802F49F0 @ 0x1802F49F0 (sub_1802F49F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180595600 @ 0x180595600 (sub_180595600.c)
 */

__int64 sub_1805952BC()
{
  int v0; // eax
  unsigned int v1; // ebx

  RtlAcquireResourceExclusive(&Resource, 1u);
  v0 = dword_1807077DC;
  v1 = 0;
  if ( dword_1807077DC )
  {
    --dword_1807077DC;
    if ( v0 == 1 )
    {
      dword_1807077D8 = 0;
      if ( qword_1807077D0 )
      {
        qword_1807077D0();
        qword_1807077D0 = 0LL;
      }
      RtlDeleteResource(&stru_180706030);
      if ( qword_180706028 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180706028 + 80LL))(qword_180706028, 1LL);
        qword_180706028 = 0LL;
      }
      qword_1807077E8 = 0LL;
    }
  }
  else
  {
    v1 = -2147483611;
    sub_180595600(
      1LL,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      2147483685LL,
      L"onecore\\ds\\security\\eas\\policyengine\\initialize.cpp",
      116,
      L"Extra EasEngineUninitialize call",
      &pszStart);
  }
  RtlReleaseResource(&Resource);
  return v1;
}
