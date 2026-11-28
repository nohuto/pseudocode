/*
 * XREFs of sub_180101100 @ 0x180101100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180101100(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  char v5; // bl
  __int64 v6; // r10

  v5 = 0;
  *a5 = 0LL;
  if ( !*(_BYTE *)(a1 + 344) )
  {
    v6 = *(_QWORD *)(a1 + 352);
    if ( v6 )
    {
      if ( a2 >= 0x133 && (a2 <= 0x134 || a2 == 312) )
        return (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, _QWORD *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 *(_QWORD *)(a1 + 360),
                 a2,
                 a3,
                 a4,
                 a5) == 0;
    }
  }
  return v5;
}
