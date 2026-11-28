/*
 * XREFs of sub_1803C58C0 @ 0x1803C58C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800340A4 @ 0x1800340A4 (sub_1800340A4.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C506C @ 0x1803C506C (sub_1803C506C.c)
 */

__int64 __fastcall sub_1803C58C0(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 i; // rsi
  int *v6; // rcx
  int v7; // edx
  __int64 v8; // rax

  v4 = sub_1800340A4(a1);
  if ( v4 >= 0 )
  {
    for ( i = 0LL; ; ++i )
    {
      v6 = *(int **)(a1 + 64);
      v7 = v6 ? *v6 : 0;
      if ( i >= v7 )
        break;
      v8 = sub_180049680(v6, i);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, a2);
    }
    sub_1803C506C(a2, a1);
  }
  return (unsigned int)v4;
}
