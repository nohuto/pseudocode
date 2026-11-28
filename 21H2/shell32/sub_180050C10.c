/*
 * XREFs of sub_180050C10 @ 0x180050C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18056A7E0 @ 0x18056A7E0 (sub_18056A7E0.c)
 *     sub_18056C040 @ 0x18056C040 (sub_18056C040.c)
 */

__int64 __fastcall sub_180050C10(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64, __int64); // rax

  if ( a3 == 61 )
    return sub_18056A7E0(a1 - 272);
  v8 = 0LL;
  if ( a3 == 275 && sub_18056C040(a1 - 272, a4) )
    return 1LL;
  v9 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))qword_180700CA8;
  if ( qword_180700CA8 == -1 )
  {
    sub_180076DF8(&qword_180700CA8, 413LL);
    v9 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))qword_180700CA8;
  }
  if ( v9 )
    return v9(a2, a3, a4, a5);
  return v8;
}
