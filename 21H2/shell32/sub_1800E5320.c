/*
 * XREFs of sub_1800E5320 @ 0x1800E5320
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800E12F0 @ 0x1800E12F0 (sub_1800E12F0.c)
 *     sub_1800E52E0 @ 0x1800E52E0 (sub_1800E52E0.c)
 *     sub_1800E5394 @ 0x1800E5394 (sub_1800E5394.c)
 */

__int64 __fastcall sub_1800E5320(__int64 a1, const IID *a2, void **a3)
{
  LPVOID v5; // rax
  char *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x5C0uLL);
  if ( v5 )
    v6 = (char *)sub_1800E5394(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = sub_1800E12F0(v6, a2, a3);
    sub_1800E52E0((volatile signed __int32 *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
