/*
 * XREFs of sub_18013DF98 @ 0x18013DF98
 * Callers:
 *     sub_18013E024 @ 0x18013E024 (sub_18013E024.c)
 *     sub_18013E480 @ 0x18013E480 (sub_18013E480.c)
 * Callees:
 *     sub_18013BDBC @ 0x18013BDBC (sub_18013BDBC.c)
 *     sub_180146DBC @ 0x180146DBC (sub_180146DBC.c)
 *     sub_180147858 @ 0x180147858 (sub_180147858.c)
 *     sub_180148610 @ 0x180148610 (sub_180148610.c)
 */

__int64 __fastcall sub_18013DF98(__int64 a1, __int64 a2)
{
  char v2; // r8
  __int64 *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v2;
  v4 = *(__int64 **)(a2 + 16);
  ((void (*)(void))sub_180148610)();
  v8 = v4[2];
  sub_18013BDBC(a1, &v8);
  v5 = *v4;
  v6 = *v4 + 104 * v4[2];
  while ( v5 != v6 )
  {
    sub_180148610(a1);
    sub_180147858(a1, v5);
    sub_180146DBC(a1);
    v5 += 104LL;
  }
  return sub_180146DBC(a1);
}
