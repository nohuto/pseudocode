/*
 * XREFs of sub_18002B5E4 @ 0x18002B5E4
 * Callers:
 *     sub_18002B51C @ 0x18002B51C (sub_18002B51C.c)
 * Callees:
 *     sub_18002BEE8 @ 0x18002BEE8 (sub_18002BEE8.c)
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 */

__int64 __fastcall sub_18002B5E4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  __int64 v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  __int64 v10; // r11
  __int64 v11; // r10

  if ( (unsigned int)sub_1800981D0(a2, &stru_18061E738, a3, a4) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( (unsigned int)sub_1800981D0(v4, &stru_18061E778, v5, 0LL)
      || (unsigned int)sub_1800981D0(v7, &stru_18061E788, v8, v9) )
    {
      *v8 = v10;
    }
    else
    {
      LODWORD(v9) = sub_18002BEE8(v10 + 8, v11);
    }
    return (unsigned int)v9;
  }
}
