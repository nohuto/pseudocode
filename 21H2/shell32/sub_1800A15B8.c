/*
 * XREFs of sub_1800A15B8 @ 0x1800A15B8
 * Callers:
 *     sub_18006619C @ 0x18006619C (sub_18006619C.c)
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_180088DB4 @ 0x180088DB4 (sub_180088DB4.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 *     sub_1800C7D20 @ 0x1800C7D20 (sub_1800C7D20.c)
 *     sub_1800C8138 @ 0x1800C8138 (sub_1800C8138.c)
 *     sub_18027A250 @ 0x18027A250 (sub_18027A250.c)
 *     sub_1802A9270 @ 0x1802A9270 (sub_1802A9270.c)
 *     sub_18040A04C @ 0x18040A04C (sub_18040A04C.c)
 *     sub_180464C44 @ 0x180464C44 (sub_180464C44.c)
 *     sub_18052CD50 @ 0x18052CD50 (sub_18052CD50.c)
 * Callees:
 *     sub_1800A1628 @ 0x1800A1628 (sub_1800A1628.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1800A15B8(void *a1, LPWSTR *a2)
{
  int v3; // ebx
  LPWSTR *v4; // rdx
  HLOCAL v5; // rdi
  __int64 v6; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  v3 = sub_1800A1628(a1, a2, 0LL, &hMem);
  if ( v3 >= 0 )
  {
    v4 = a2;
    v5 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v4) )
      v3 = sub_1800B4744(v6);
    LocalFree(v5);
  }
  return (unsigned int)v3;
}
