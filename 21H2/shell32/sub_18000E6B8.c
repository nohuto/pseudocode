/*
 * XREFs of sub_18000E6B8 @ 0x18000E6B8
 * Callers:
 *     sub_18000E65C @ 0x18000E65C (sub_18000E65C.c)
 *     sub_180029440 @ 0x180029440 (sub_180029440.c)
 *     sub_180029BA4 @ 0x180029BA4 (sub_180029BA4.c)
 *     sub_180029C6C @ 0x180029C6C (sub_180029C6C.c)
 *     sub_1802A8D38 @ 0x1802A8D38 (sub_1802A8D38.c)
 * Callees:
 *     sub_18000E768 @ 0x18000E768 (sub_18000E768.c)
 *     sub_18000ECCC @ 0x18000ECCC (sub_18000ECCC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000E6B8(unsigned int a1, __int64 a2, __int64 a3, __int64 *a4)
{
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_180114470(424LL, &unk_180704D38);
  if ( v9 )
    v10 = sub_18000ECCC(v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    if ( (unsigned int)sub_18000E768(v10, a1, a2, a3) )
    {
      *a4 = v10;
      return 0;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return (unsigned int)-2147467259;
    }
  }
  return v8;
}
