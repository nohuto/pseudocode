/*
 * XREFs of sub_1800CA16C @ 0x1800CA16C
 * Callers:
 *     sub_1800A13B0 @ 0x1800A13B0 (sub_1800A13B0.c)
 *     sub_1800C8B84 @ 0x1800C8B84 (sub_1800C8B84.c)
 *     sub_1800C8F60 @ 0x1800C8F60 (sub_1800C8F60.c)
 *     sub_1800C9010 @ 0x1800C9010 (sub_1800C9010.c)
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 */

char __fastcall sub_1800CA16C(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  void *v8; // rcx
  __int64 v9; // rax
  char v10; // al
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a4 < 0xA )
  {
    sub_1801DDB74(retaddr, 4922LL, "onecore\\internal\\sdk\\inc\\wil\\Staging.h");
    __debugbreak();
  }
  v8 = *(void **)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v8 )
    sub_18005EB70(v8);
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = a2 + a3;
  *(_QWORD *)(a1 + 40) = a2 + a4;
  *(_BYTE *)(a1 + 57) = 0;
  if ( a3 < 0xA )
    goto LABEL_5;
  if ( *(_WORD *)a2 || (v10 = 0, *(_WORD *)(a2 + 2) > *(_WORD *)a1) )
    v10 = 1;
  *(_BYTE *)(a1 + 57) = v10;
  if ( *(_WORD *)a2
    || *(_WORD *)(a2 + 2) != *(_WORD *)a1
    || *(_WORD *)(a2 + 4) != *(_WORD *)(a1 + 2)
    || *(_BYTE *)(a2 + 8) != *(_BYTE *)(a1 + 4)
    || *(_WORD *)(a2 + 6) != *(_WORD *)(a1 + 6)
    || (LOBYTE(v9) = *(_BYTE *)(a1 + 8), *(_BYTE *)(a2 + 9) != (_BYTE)v9) )
  {
LABEL_5:
    *(_WORD *)a2 = 0;
    *(_WORD *)(a2 + 2) = *(_WORD *)a1;
    *(_WORD *)(a2 + 4) = *(_WORD *)(a1 + 2);
    *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 4);
    *(_WORD *)(a2 + 6) = *(_WORD *)(a1 + 6);
    *(_BYTE *)(a2 + 9) = *(_BYTE *)(a1 + 8);
    v9 = *(_QWORD *)(a1 + 24) + 10LL;
    *(_QWORD *)(a1 + 32) = v9;
  }
  return v9;
}
