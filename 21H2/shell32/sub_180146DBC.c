/*
 * XREFs of sub_180146DBC @ 0x180146DBC
 * Callers:
 *     sub_18013C1E8 @ 0x18013C1E8 (sub_18013C1E8.c)
 *     sub_18013C230 @ 0x18013C230 (sub_18013C230.c)
 *     sub_18013C304 @ 0x18013C304 (sub_18013C304.c)
 *     sub_18013DF98 @ 0x18013DF98 (sub_18013DF98.c)
 *     sub_18013E024 @ 0x18013E024 (sub_18013E024.c)
 * Callees:
 *     sub_18013E0D0 @ 0x18013E0D0 (sub_18013E0D0.c)
 *     sub_180147470 @ 0x180147470 (sub_180147470.c)
 *     sub_180148290 @ 0x180148290 (sub_180148290.c)
 *     sub_18014864C @ 0x18014864C (sub_18014864C.c)
 */

__int64 __fastcall sub_180146DBC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 result; // rax
  char v12; // [rsp+30h] [rbp+10h] BYREF

  v5 = *(_DWORD *)sub_18014864C(a1 + 24, a2, a3, a4);
  if ( !v5 )
  {
    v10 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 16) )
    {
      sub_180148290(v10);
      *(_QWORD *)(a1 + 16) = 0LL;
      v12 = 8;
      goto LABEL_14;
    }
    v12 = 1;
    sub_18013E0D0(v10, &v12);
LABEL_13:
    v12 = 2;
    goto LABEL_14;
  }
  v6 = v5 - 1;
  if ( !v6 )
    goto LABEL_13;
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 16) )
    {
      sub_180148290(v8);
      *(_QWORD *)(a1 + 16) = 0LL;
      v12 = 7;
LABEL_14:
      sub_18013E0D0(*(_QWORD *)(a1 + 144), &v12);
      goto LABEL_15;
    }
    v12 = 3;
    sub_18013E0D0(v8, &v12);
    v9 = *(_QWORD *)(a1 + 144);
    *(_WORD *)(a1 + 10) = 0;
    sub_180147470(v9, a1 + 10, 2LL);
LABEL_9:
    v12 = 4;
    goto LABEL_14;
  }
  if ( v7 == 1 )
    goto LABEL_9;
LABEL_15:
  result = *(_QWORD *)(a1 + 128);
  if ( result )
    *(_QWORD *)(a1 + 128) = --result;
  else
    *(_BYTE *)(a1 + 24) = 1;
  return result;
}
