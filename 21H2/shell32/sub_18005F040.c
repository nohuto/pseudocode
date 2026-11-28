/*
 * XREFs of sub_18005F040 @ 0x18005F040
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005F084 @ 0x18005F084 (sub_18005F084.c)
 */

__int64 __fastcall sub_18005F040(__int64 a1, __int64 a2)
{
  char v3; // di
  __int64 v4; // rax
  __int64 v5; // rdx

  v3 = a1;
  v4 = sub_18005F084(a1, sub_1802789C0);
  LOBYTE(v5) = v3;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 16LL))(v4, v5, a2);
}
