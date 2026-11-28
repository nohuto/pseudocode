/*
 * XREFs of sub_180369BA0 @ 0x180369BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180369BA0(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v3; // ebx
  int *v5; // rcx
  int v6; // eax
  __int64 v7; // rax

  v3 = 0;
  *a3 = 0LL;
  v5 = *(int **)(a1 + 16);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( a2 >= v6 )
  {
    return (unsigned int)-2147023483;
  }
  else
  {
    v7 = sub_180049680(v5, a2);
    *a3 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  return v3;
}
