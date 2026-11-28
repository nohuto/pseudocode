/*
 * XREFs of sub_180297590 @ 0x180297590
 * Callers:
 *     sub_180297610 @ 0x180297610 (sub_180297610.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802973B0 @ 0x1802973B0 (sub_1802973B0.c)
 *     sub_18029745C @ 0x18029745C (sub_18029745C.c)
 */

__int64 __fastcall sub_180297590(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  __int64 result; // rax

  if ( a3 != 1 )
  {
    switch ( a3 )
    {
      case 0x401u:
        LODWORD(result) = sub_18029745C(a1, a5);
        return (int)result;
      case 0x402u:
        *(_DWORD *)(a1 + 4) = a4;
        return 1LL;
      case 0x403u:
        return *(unsigned int *)(a1 + 4);
      case 0x404u:
        LODWORD(result) = sub_1802973B0(a1);
        return (int)result;
    }
  }
  return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD *))qword_1807069A0)(a2, a3, a4, a5);
}
