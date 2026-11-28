/*
 * XREFs of sub_1803EE5D0 @ 0x1803EE5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1803EAD34 @ 0x1803EAD34 (sub_1803EAD34.c)
 *     sub_1803ECE90 @ 0x1803ECE90 (sub_1803ECE90.c)
 *     sub_1803ECF60 @ 0x1803ECF60 (sub_1803ECF60.c)
 */

__int64 __fastcall sub_1803EE5D0(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x2F8uLL);
  if ( v6 )
    v7 = (void *)sub_1803EAD34((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_1803ECE90(v7, a2, a3);
    sub_1803ECF60((volatile signed __int32 *)v7);
  }
  return v5;
}
