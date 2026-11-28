/*
 * XREFs of sub_18005ADB0 @ 0x18005ADB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 */

__int64 __fastcall sub_18005ADB0(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned __int64 **a4)
{
  unsigned __int64 *v4; // rbx
  unsigned int PersistedRegistryLocationW; // eax
  unsigned int v6; // ecx
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *a4;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(
                                 **(_QWORD **)(a1 + 8),
                                 **(_QWORD **)(a1 + 16),
                                 *a2,
                                 2 * (unsigned int)*a3,
                                 &v8);
  v6 = 0;
  if ( !PersistedRegistryLocationW || PersistedRegistryLocationW == 234 )
    *v4 = (unsigned __int64)v8 >> 1;
  else
    return (unsigned int)sub_180212C50(
                           retaddr,
                           18LL,
                           "onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
                           PersistedRegistryLocationW);
  return v6;
}
