/*
 * XREFs of sub_180524740 @ 0x180524740
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180524814 @ 0x180524814 (sub_180524814.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180524740(__int64 a1)
{
  signed int v1; // edi
  NTSTATUS v2; // eax
  signed int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // r8
  HKEY hkey; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  hkey = 0LL;
  v1 = sub_180524814(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), 983103LL, &hkey);
  if ( v1 >= 0 )
  {
    v2 = SHDeleteKeyW(hkey, 0LL);
    v3 = RtlNtStatusToDosError(v2);
    v1 = v3;
    if ( v3 > 0 )
      v1 = (unsigned __int16)v3 | 0x80070000;
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v4, &stru_18064A900, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
  if ( hkey )
    RegCloseKey(hkey);
  return (unsigned int)v1;
}
