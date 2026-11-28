/*
 * XREFs of sub_1804B3D10 @ 0x1804B3D10
 * Callers:
 *     sub_1804B2338 @ 0x1804B2338 (sub_1804B2338.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B8D20 @ 0x1804B8D20 (sub_1804B8D20.c)
 *     sub_1804B8D9C @ 0x1804B8D9C (sub_1804B8D9C.c)
 */

__int64 __fastcall sub_1804B3D10(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_BYTE *)(a1 + 48) = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 160LL))(a2) != 0;
  result = sub_1804B8D20(a2, a1 + 40);
  if ( (int)result >= 0 )
    return sub_1804B8D9C(a2, a1 + 32);
  return result;
}
