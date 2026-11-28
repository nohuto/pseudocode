/*
 * XREFs of sub_18049E938 @ 0x18049E938
 * Callers:
 *     sub_18049EB40 @ 0x18049EB40 (sub_18049EB40.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

__int64 __fastcall sub_18049E938(__int64 a1)
{
  LPVOID *v2; // rcx

  *(_QWORD *)a1 = &off_1805EE658;
  *(_QWORD *)(a1 + 32) = &off_1805EE560;
  --dword_180707370;
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  sub_180034C18((__int64 *)(a1 + 80));
  v2 = *(LPVOID **)(a1 + 56);
  if ( v2 )
  {
    sub_1800C5110(v2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return sub_18049E904((_QWORD *)a1);
}
