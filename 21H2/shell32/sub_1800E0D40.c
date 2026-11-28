/*
 * XREFs of sub_1800E0D40 @ 0x1800E0D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E0C54 @ 0x1800E0C54 (sub_1800E0C54.c)
 *     sub_1800E1340 @ 0x1800E1340 (sub_1800E1340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E0D40(__int64 *a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, void *))
{
  int v5; // edi
  __int64 v6; // rbx
  HANDLE MutexW; // rax

  v5 = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      v5 = sub_1800E1340(a1);
      if ( v5 >= 0 )
      {
        if ( a1[147] )
        {
          return (unsigned int)-2147418113;
        }
        else
        {
          v5 = (**a3)(a3, &unk_180617B60);
          if ( v5 >= 0 )
          {
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *), void *, __int64 *))**a3)(
              a3,
              &unk_180617B40,
              a1 + 148);
            v6 = a1[9];
            MutexW = CreateMutexW(0LL, 0, 0LL);
            *(_QWORD *)(v6 + 40) = MutexW;
            if ( !MutexW )
            {
              sub_1800E0C54(a1 + 9);
              return (unsigned int)-2147467259;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
