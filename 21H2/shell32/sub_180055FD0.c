/*
 * XREFs of sub_180055FD0 @ 0x180055FD0
 * Callers:
 *     sub_180055FC0 @ 0x180055FC0 (sub_180055FC0.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180055FD0(_QWORD *a1, __int64 a2)
{
  _WORD *v2; // rdi
  _QWORD *v5; // r14
  int v6; // edx
  int v7; // ecx
  bool v8; // cf
  __int64 result; // rax
  __int64 v10; // r9

  v2 = a1 + 8;
  v5 = a1 + 6;
  if ( (int)sub_180092E30(a1 + 8, 64LL, a2) < 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(a2 + 2 * v10) );
    result = sub_180086AE0(v7, v6, a2, v10);
  }
  else
  {
    v8 = *v2 != 0;
    *v5 = v2;
    result = v8 ? 0 : 0x80070057;
  }
  if ( (int)result >= 0 )
  {
    if ( a1[3] )
    {
      return 0LL;
    }
    else
    {
      result = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 88LL))(a1);
      if ( (_DWORD)result == -2147024894 )
        return 2147943555LL;
    }
  }
  return result;
}
