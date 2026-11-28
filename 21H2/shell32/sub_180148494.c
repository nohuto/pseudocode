/*
 * XREFs of sub_180148494 @ 0x180148494
 * Callers:
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 * Callees:
 *     sub_18013E874 @ 0x18013E874 (sub_18013E874.c)
 *     sub_18013F208 @ 0x18013F208 (sub_18013F208.c)
 *     sub_180141350 @ 0x180141350 (sub_180141350.c)
 *     sub_1801482C8 @ 0x1801482C8 (sub_1801482C8.c)
 *     sub_1801E02AC @ 0x1801E02AC (sub_1801E02AC.c)
 */

_OWORD *__fastcall sub_180148494(volatile signed __int32 **a1, _OWORD *a2)
{
  volatile signed __int32 *v4; // rax
  LPVOID v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  volatile signed __int32 *v9; // rcx
  void *v11; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  if ( !*a1 )
    goto LABEL_6;
  if ( *((_QWORD *)v4 + 30) || (v4[18] & 0x100) != 0 )
  {
    *a1 = 0LL;
    sub_180141350(v4);
    v4 = *a1;
  }
  if ( !v4 )
  {
LABEL_6:
    v5 = CoTaskMemAlloc(0x150uLL);
    if ( !v5 )
      sub_1801E02AC(v7, v6);
    v8 = sub_18013E874((__int64)v5);
    v11 = 0LL;
    v9 = *a1;
    *a1 = (volatile signed __int32 *)v8;
    if ( v9 )
      sub_180141350(v9);
    sub_18013F208(&v11);
  }
  sub_1801482C8((__int64)(*a1 + 2), a2);
  return a2;
}
