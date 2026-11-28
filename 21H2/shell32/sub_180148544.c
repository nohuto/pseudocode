/*
 * XREFs of sub_180148544 @ 0x180148544
 * Callers:
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 * Callees:
 *     sub_18013E968 @ 0x18013E968 (sub_18013E968.c)
 *     sub_180141350 @ 0x180141350 (sub_180141350.c)
 *     sub_1801482C8 @ 0x1801482C8 (sub_1801482C8.c)
 *     sub_1801E02AC @ 0x1801E02AC (sub_1801E02AC.c)
 */

_OWORD *__fastcall sub_180148544(__int64 *a1, _OWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  LPVOID v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rcx

  v4 = *a1;
  v5 = v4;
  if ( v4 && (*(_QWORD *)(v4 + 240) || (*(_DWORD *)(v4 + 72) & 0x100) != 0) )
  {
    *a1 = 0LL;
    sub_180141350((volatile signed __int32 *)v4);
    v5 = *a1;
    v4 = *a1;
  }
  if ( !v5 )
  {
    v6 = CoTaskMemAlloc(0x150uLL);
    if ( !v6 )
      sub_1801E02AC(v8, v7);
    v4 = sub_18013E968((__int64)v6);
    v9 = (volatile signed __int32 *)*a1;
    *a1 = v4;
    if ( v9 )
    {
      sub_180141350(v9);
      v4 = *a1;
    }
  }
  sub_1801482C8(v4 + 8, a2);
  return a2;
}
