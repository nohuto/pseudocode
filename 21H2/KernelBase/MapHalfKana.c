/*
 * XREFs of MapHalfKana @ 0x18007D584
 * Callers:
 *     MapKanaWidth @ 0x18007D50C (MapKanaWidth.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetHiragana @ 0x1800F20B0 (GetHiragana.c)
 *     GetKatakana @ 0x1800F20E4 (GetKatakana.c)
 *     NormalizeWrapper @ 0x1800F2394 (NormalizeWrapper.c)
 */

__int64 __fastcall MapHalfKana(unsigned __int16 *a1, int a2, _WORD *a3, int a4, int a5)
{
  unsigned __int64 v5; // r14
  unsigned int v6; // esi
  _WORD *v8; // rbx
  unsigned __int16 *v9; // rdi
  unsigned __int64 v10; // r15
  __int64 v11; // r9
  unsigned __int16 v12; // r8
  int v13; // r10d
  __int16 v14; // cx
  unsigned __int16 v16; // ax
  unsigned int v17; // r8d
  __int16 v18; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 v19; // [rsp+78h] [rbp+20h] BYREF
  unsigned __int16 v20; // [rsp+7Ah] [rbp+22h]

  v5 = 0LL;
  v6 = 0;
  v8 = a3;
  v9 = a1;
  v10 = (unsigned __int64)&a1[a2];
  if ( a4 )
    v5 = (unsigned __int64)&a3[a4];
  if ( (unsigned __int64)a1 >= v10 )
    return v6;
  v11 = qword_1802B92A8;
  while ( 1 )
  {
    v12 = *v9;
    if ( a5 )
    {
      v16 = (a5 & 0x100000) != 0 ? GetHiragana(v12) : GetKatakana(v12);
      v12 = v16;
    }
    else
    {
      v13 = 0;
    }
    v14 = v12
        + *(_WORD *)(v11
                   + 2LL
                   * ((v12 & 0xF)
                    + (unsigned int)*(unsigned __int16 *)(v11
                                                        + 2LL
                                                        * (((unsigned __int8)v12 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(v11
                                                                                             + 2
                                                                                             * ((unsigned __int64)v12 >> 8))))));
    v18 = v14;
    if ( !v13 && v12 == v14 && (unsigned __int16)(v12 - 12449) <= 0x5Du )
      break;
LABEL_10:
    if ( a4 )
    {
      if ( (unsigned __int64)v8 >= v5 )
        goto LABEL_26;
      *v8++ = v18;
      v11 = qword_1802B92A8;
    }
    ++v6;
    if ( (unsigned __int64)++v9 >= v10 )
      return v6;
  }
  if ( (unsigned int)NormalizeWrapper(2, (unsigned int)&v18, 1, (unsigned int)&v19, 2) != 2 )
  {
    v11 = qword_1802B92A8;
    goto LABEL_10;
  }
  if ( !a4 )
  {
    v11 = qword_1802B92A8;
    goto LABEL_24;
  }
  if ( (unsigned __int64)v8 < v5 )
  {
    v17 = v20;
    *v8 = v19
        + *(_WORD *)(qword_1802B92A8
                   + 2LL
                   * ((v19 & 0xF)
                    + (unsigned int)*(unsigned __int16 *)(qword_1802B92A8
                                                        + 2LL
                                                        * (((unsigned __int8)v19 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(qword_1802B92A8
                                                                                             + 2
                                                                                             * ((unsigned __int64)v19 >> 8))))));
    v11 = qword_1802B92A8;
    ++v8;
    v18 = v17
        + *(_WORD *)(qword_1802B92A8
                   + 2LL
                   * ((v17 & 0xF)
                    + *(unsigned __int16 *)(qword_1802B92A8
                                          + 2LL
                                          * (((unsigned __int8)v17 >> 4)
                                           + (unsigned int)*(unsigned __int16 *)(qword_1802B92A8
                                                                               + 2 * ((unsigned __int64)v17 >> 8))))));
LABEL_24:
    ++v6;
    goto LABEL_10;
  }
LABEL_26:
  SetLastError_0(0x7Au);
  return 0LL;
}
