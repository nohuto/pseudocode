/*
 * XREFs of sub_180263A80 @ 0x180263A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180263A80(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // eax
  unsigned int v5; // r9d
  int *v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // rax

  v3 = 0;
  *a3 = 0LL;
  v5 = -2147024809;
  v6 = *(int **)(a1 + 152);
  if ( v6 )
    v3 = *v6;
  if ( a2 < v3 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))sub_180049680(v6, a2);
    return (unsigned int)(**v7)(v7, &stru_180634838, a3);
  }
  return v5;
}
