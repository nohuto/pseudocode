/*
 * XREFs of sub_18048C97C @ 0x18048C97C
 * Callers:
 *     sub_180332B7C @ 0x180332B7C (sub_180332B7C.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801E7B3C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18048C97C(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v4; // esi
  char *v5; // rax
  char *v6; // rbx

  v2 = a2;
  *(_DWORD *)(a1 + 8) = a2;
  sub_180069DF0(*(LPVOID *)a1);
  v4 = v2;
  v5 = (char *)sub_180114E20(saturated_mul(v2, 0xCuLL));
  v6 = v5;
  if ( v5 )
    `vector constructor iterator'(v5, 12LL, v4, (void (__fastcall *)(char *))sub_1800E0020);
  else
    v6 = 0LL;
  *(_QWORD *)a1 = v6;
}
