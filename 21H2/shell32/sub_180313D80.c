/*
 * XREFs of sub_180313D80 @ 0x180313D80
 * Callers:
 *     sub_180310360 @ 0x180310360 (sub_180310360.c)
 * Callees:
 *     sub_180088D6C @ 0x180088D6C (sub_180088D6C.c)
 *     sub_18024E9EC @ 0x18024E9EC (sub_18024E9EC.c)
 */

__int64 __fastcall sub_180313D80(void **a1, char *a2, unsigned __int64 a3)
{
  void **v4; // rax
  void **v5; // rdi
  HLOCAL hMem[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (void **)sub_18024E9EC(hMem, a2, a3);
  v5 = v4;
  if ( a1 != v4 )
  {
    sub_180088D6C(a1, *v4);
    *v5 = 0LL;
  }
  if ( hMem[0] )
    LocalFree(hMem[0]);
  return *a1 == 0LL ? 0x8007000E : 0;
}
