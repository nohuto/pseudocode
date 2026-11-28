/*
 * XREFs of sub_1802DE1F0 @ 0x1802DE1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802DF428 @ 0x1802DF428 (sub_1802DF428.c)
 */

__int64 __fastcall sub_1802DE1F0(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 v9; // rdi
  int *v10; // rcx
  unsigned int v11; // edx
  __int64 (__fastcall ***v12)(_QWORD, IID *, __int64); // rax

  if ( a4 )
    *a4 = 0;
  result = sub_1802DF428();
  if ( (int)result >= 0 )
  {
    result = 1LL;
    v9 = 0LL;
    do
    {
      if ( a2 == (_DWORD)v9 )
        break;
      v10 = *(int **)(a1 + 72);
      v11 = v10 ? *v10 : 0;
      if ( *(_DWORD *)(a1 + 12) >= v11 )
        break;
      v12 = (__int64 (__fastcall ***)(_QWORD, IID *, __int64))sub_180049680(v10, *(unsigned int *)(a1 + 12));
      result = (**v12)(v12, &stru_18061F7A8, a3 + 8 * v9);
      if ( (int)result >= 0 )
        v9 = (unsigned int)(v9 + 1);
      ++*(_DWORD *)(a1 + 12);
    }
    while ( (int)result >= 0 );
    if ( a4 )
      *a4 = v9;
  }
  return result;
}
