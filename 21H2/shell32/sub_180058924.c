/*
 * XREFs of sub_180058924 @ 0x180058924
 * Callers:
 *     sub_1800588F0 @ 0x1800588F0 (sub_1800588F0.c)
 *     sub_18010F910 @ 0x18010F910 (sub_18010F910.c)
 *     sub_18012FE40 @ 0x18012FE40 (sub_18012FE40.c)
 *     sub_18012FE80 @ 0x18012FE80 (sub_18012FE80.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180058924(__int64 a1)
{
  __int64 (__fastcall **v1)(); // rax
  __int64 v2; // rax
  REGHANDLE v3; // rcx

  v1 = &off_1805AD6D0;
  *(_QWORD *)a1 = &off_1805AD6D0;
  if ( *(_BYTE *)(a1 + 16) )
  {
    v2 = *(_QWORD *)(a1 + 8);
    v3 = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(v2 + 32) = 0LL;
    *(_DWORD *)v2 = 0;
    LODWORD(v1) = EtwEventUnregister(v3);
  }
  return (int)v1;
}
