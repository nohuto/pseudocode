/*
 * XREFs of sub_18057EA2C @ 0x18057EA2C
 * Callers:
 *     sub_18057F200 @ 0x18057F200 (sub_18057F200.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180248328 @ 0x180248328 (sub_180248328.c)
 *     sub_18057E0F8 @ 0x18057E0F8 (sub_18057E0F8.c)
 *     sub_18057E240 @ 0x18057E240 (sub_18057E240.c)
 */

__int64 __fastcall sub_18057EA2C(__int64 a1)
{
  __int64 **v1; // rax
  __int64 *v3; // rbx
  __int64 *v4; // rdi
  IUnknown *v5; // rbx
  __int64 *v6; // rax
  IUnknown *pUnk; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(__int64 ***)a1;
  pUnk = 0LL;
  v3 = v1[1];
  v4 = *v1;
  sub_18001757C((__int64 *)&pUnk);
  **(_DWORD **)(a1 + 16) = sub_18057E240((__int64 *)&pUnk, v4, v3);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v5 = pUnk;
    v9 = *(__int64 **)(a1 + 8);
    v6 = sub_180248328(&v9);
    **(_DWORD **)(a1 + 16) = sub_18057E0F8(v5, (IAgileReference **)v6);
  }
  return sub_18001757C((__int64 *)&pUnk);
}
