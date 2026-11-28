/*
 * XREFs of sub_18046C730 @ 0x18046C730
 * Callers:
 *     sub_1804690A0 @ 0x1804690A0 (sub_1804690A0.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046C730(__int64 a1, void *a2, _QWORD *a3, ULONG *a4)
{
  PSECURITY_DESCRIPTOR v7; // rbx
  SECURITY_INFORMATION v8; // esi
  int v9; // eax
  int v10; // edi
  PSECURITY_DESCRIPTOR v11; // rax
  signed int v12; // eax
  ULONG Length; // [rsp+30h] [rbp-20h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp-18h] BYREF
  ULONG LengthNeeded; // [rsp+40h] [rbp-10h] BYREF

  v7 = 0LL;
  SecurityDescriptor = 0LL;
  Length = 0;
  v8 = 15;
  v9 = NtQuerySecurityObject(a2, 0xFu, 0LL, 0, &Length);
  if ( v9 == -2147483643 )
    goto LABEL_6;
  if ( v9 != -1073741789 )
  {
    v8 = 7;
    v9 = NtQuerySecurityObject(a2, 7u, 0LL, 0, &Length);
  }
  if ( v9 == -2147483643 || v9 == -1073741789 )
  {
LABEL_6:
    v7 = 0LL;
    SecurityDescriptor = 0LL;
    if ( !is_mul_ok(Length, 1uLL) )
    {
      v10 = -2147024362;
      goto LABEL_13;
    }
    v10 = sub_1800484CC(Length, 64, Length, &SecurityDescriptor);
    v7 = SecurityDescriptor;
    if ( v10 < 0 )
      goto LABEL_13;
    v9 = NtQuerySecurityObject(a2, v8, SecurityDescriptor, Length, &LengthNeeded);
    if ( v9 >= 0 )
    {
      *a4 = Length;
      v11 = v7;
      v7 = 0LL;
      *a3 = v11;
      goto LABEL_13;
    }
  }
  v12 = RtlNtStatusToDosError(v9);
  v10 = v12;
  if ( v12 > 0 )
    v10 = (unsigned __int16)v12 | 0x80070000;
LABEL_13:
  sub_1800664A4(v7);
  return (unsigned int)v10;
}
