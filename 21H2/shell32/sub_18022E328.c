/*
 * XREFs of sub_18022E328 @ 0x18022E328
 * Callers:
 *     sub_18022D7B8 @ 0x18022D7B8 (sub_18022D7B8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18022E328(_QWORD *a1)
{
  __int64 *v1; // rdx
  __int64 v2; // rax
  __int64 v3; // r8
  bool v4; // zf
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9

  v1 = (__int64 *)(*a1 + 80LL);
  v2 = *v1;
  if ( !*v1 )
    v2 = *(_QWORD *)(*a1 + 88LL);
  v3 = a1[1];
  v4 = v2 == 0;
  v5 = (__int64 *)a1[2];
  v6 = *a1;
  v7 = *v5;
  if ( v4 )
    return sub_180230BAC(v6, 0LL, v3, v7);
  else
    return sub_180230C04(v6, v1, v3, v7);
}
