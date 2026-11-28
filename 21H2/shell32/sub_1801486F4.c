/*
 * XREFs of sub_1801486F4 @ 0x1801486F4
 * Callers:
 *     sub_180148610 @ 0x180148610 (sub_180148610.c)
 *     sub_1801488D8 @ 0x1801488D8 (sub_1801488D8.c)
 * Callees:
 *     sub_18013E0D0 @ 0x18013E0D0 (sub_18013E0D0.c)
 *     sub_180147470 @ 0x180147470 (sub_180147470.c)
 *     sub_18014864C @ 0x18014864C (sub_18014864C.c)
 */

char __fastcall sub_1801486F4(__int64 a1, char a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _BYTE *v10; // rbx
  __int64 v11; // rcx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_DWORD *)sub_18014864C(a1 + 24);
  v5 = v4;
  if ( *v4 == 2 )
  {
    *v4 = 3;
    v6 = *(_QWORD *)(a1 + 144);
    v12 = 3;
    sub_18013E0D0(v6, &v12);
    sub_180147470(*(_QWORD *)(a1 + 144), a1 + 10, 2uLL);
    *(_WORD *)(a1 + 10) = 0;
  }
  else if ( !*v4 )
  {
    *v4 = 1;
    v7 = *(_QWORD *)(a1 + 144);
    v12 = 1;
    sub_18013E0D0(v7, &v12);
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( *v5 != 3 )
  {
    if ( a2 )
    {
      v8 = *(_QWORD *)(a1 + 144);
      *(_QWORD *)a1 = 0LL;
      v12 = 6;
      sub_18013E0D0(v8, &v12);
      return 0;
    }
    v10 = (_BYTE *)(a1 + 8);
    if ( !*(_QWORD *)a1 )
    {
      *v10 = 1;
      *(_QWORD *)a1 = &unk_18062D6A8;
    }
    v11 = *(_QWORD *)(a1 + 144);
    v12 = 5;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(v11 + 2072) - *(_QWORD *)(v11 + 2064);
    sub_18013E0D0(v11, &v12);
    sub_18013E0D0(*(_QWORD *)(a1 + 144), (_BYTE *)(a1 + 8));
    sub_180147470(*(_QWORD *)(a1 + 144), *(_QWORD *)a1, (unsigned __int8)*v10);
    *(_QWORD *)a1 = 0LL;
  }
  return 1;
}
