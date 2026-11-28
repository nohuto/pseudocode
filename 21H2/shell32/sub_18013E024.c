/*
 * XREFs of sub_18013E024 @ 0x18013E024
 * Callers:
 *     sub_18013C230 @ 0x18013C230 (sub_18013C230.c)
 * Callees:
 *     sub_18013BDBC @ 0x18013BDBC (sub_18013BDBC.c)
 *     sub_180146DBC @ 0x180146DBC (sub_180146DBC.c)
 *     sub_180147C04 @ 0x180147C04 (sub_180147C04.c)
 *     sub_180148610 @ 0x180148610 (sub_180148610.c)
 */

__int64 __fastcall sub_18013E024(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r9
  __int64 *v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v3;
  v6 = *(__int64 **)(a2 + 16);
  sub_180148610(a1);
  v10 = v6[2];
  sub_18013BDBC(a1, &v10);
  v7 = *v6;
  v8 = *v6 + 160 * v6[2];
  while ( v7 != v8 )
  {
    sub_180148610(a1);
    sub_180147C04(a1, v7);
    sub_180146DBC(a1);
    v7 += 160LL;
  }
  sub_180146DBC(a1);
  return sub_18013DF98(a1, a3);
}
