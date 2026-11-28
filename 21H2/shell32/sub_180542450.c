/*
 * XREFs of sub_180542450 @ 0x180542450
 * Callers:
 *     sub_18005F710 @ 0x18005F710 (sub_18005F710.c)
 *     sub_18005F7F4 @ 0x18005F7F4 (sub_18005F7F4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180542450(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  bool v3; // sf
  __int16 v4; // ax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( !a1
    || (v3 = (*(int (__fastcall **)(__int64, __int64, __int64, __int64, int *))(*(_QWORD *)a1 + 152LL))(
               a1,
               a2,
               0xFFFFFFFFLL,
               61440LL,
               &v6) < 0,
        v4 = v6,
        v3) )
  {
    v4 = 0;
  }
  LOBYTE(v2) = (v4 & 0xF000) == 0x2000;
  return v2;
}
