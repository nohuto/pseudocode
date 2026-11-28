/*
 * XREFs of sub_180315EB0 @ 0x180315EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180012020 @ 0x180012020 (sub_180012020.c)
 *     sub_180020160 @ 0x180020160 (sub_180020160.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803109AC @ 0x1803109AC (sub_1803109AC.c)
 */

__int64 __fastcall sub_180315EB0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // r8
  unsigned int v8; // r9d
  volatile signed __int32 *v9; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x178uLL);
  if ( v6 )
    v9 = (volatile signed __int32 *)sub_1803109AC((__int64)v6, 1, v7, v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v5 = sub_180012020((__int64)v9, a2, a3);
    sub_180020160(v9);
  }
  return v5;
}
