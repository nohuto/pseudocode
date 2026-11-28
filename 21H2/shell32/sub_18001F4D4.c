/*
 * XREFs of sub_18001F4D4 @ 0x18001F4D4
 * Callers:
 *     sub_18001F4C0 @ 0x18001F4C0 (sub_18001F4C0.c)
 *     sub_18033FEF0 @ 0x18033FEF0 (sub_18033FEF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001F4D4(_DWORD *a1, __int64 a2)
{
  int v3; // ebx
  __int64 result; // rax

  v3 = 0;
  result = a1[28] == 0 ? 0x80004005 : 0;
  if ( a2 )
  {
    if ( !a1[28] )
    {
      result = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 48LL))(a1);
      LOBYTE(v3) = (int)result >= 0;
      a1[28] = v3;
    }
  }
  return result;
}
