/*
 * XREFs of sub_1804B59E0 @ 0x1804B59E0
 * Callers:
 *     sub_1804B5850 @ 0x1804B5850 (sub_1804B5850.c)
 *     sub_1804B76C0 @ 0x1804B76C0 (sub_1804B76C0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B59E0(__int64 a1, __int64 a2)
{
  int *v2; // r8
  __int64 result; // rax
  int v6; // ebx
  int i; // esi
  _QWORD *v8; // rax

  v2 = *(int **)(a1 + 16);
  result = 0LL;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  for ( i = 0; i < v6; ++i )
  {
    if ( (int)result < 0 )
      break;
    v8 = (_QWORD *)sub_180049680(*(int **)(a1 + 16), i);
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 56LL))(
               a2,
               v8[1],
               v8[2],
               0LL,
               v8[3]);
  }
  return result;
}
