/*
 * XREFs of SHELL32_CFSDropTarget_CreateInstance @ 0x18005B1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005B260 @ 0x18005B260 (sub_18005B260.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall SHELL32_CFSDropTarget_CreateInstance(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // rcx

  v6 = sub_1800B8AC0(0xB8uLL);
  v7 = 0LL;
  if ( v6 )
    v7 = sub_18005B260(v6, a1, a2, 0LL);
  v8 = (v7 + 16) & -(__int64)(v7 != 0);
  *a3 = v8;
  return v8 == 0 ? 0x8007000E : 0;
}
