/*
 * XREFs of sub_1804F67E4 @ 0x1804F67E4
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_180037F68 @ 0x180037F68 (sub_180037F68.c)
 *     sub_180068B1C @ 0x180068B1C (sub_180068B1C.c)
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_1805896BC @ 0x1805896BC (sub_1805896BC.c)
 *     sub_180589A28 @ 0x180589A28 (sub_180589A28.c)
 *     sub_18058A194 @ 0x18058A194 (sub_18058A194.c)
 */

__int64 __fastcall sub_1804F67E4(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  void *v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // r8
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  char v20; // r9
  char v21; // r8

  v4 = 0LL;
  v8 = a2 - 1325;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 && sub_180068B1C(a1) )
              sub_180589A28(*(_QWORD *)(a1 + 1040), a3, a4);
          }
          else
          {
            v13 = *(void **)(a1 + 1040);
            if ( v13 )
              sub_1805896BC(v13);
          }
          return v4;
        }
        v14 = *(_QWORD *)(a1 + 1040);
        if ( v14 )
          v15 = sub_180037F68(v14, 0LL);
        else
          v15 = 0;
        v4 = (int)v15;
        if ( (qword_180705B40 & 1) == 0 )
          return v4;
        v16 = v15;
        v17 = (const EVENT_DESCRIPTOR *)&unk_18064A1A0;
      }
      else
      {
        v18 = *(_QWORD *)(a1 + 1040);
        if ( !v18 )
          return v4;
        v4 = (int)sub_18058A194(v18, (int)a4);
        if ( (qword_180705B40 & 1) == 0 )
          return v4;
        v16 = (unsigned int)v4;
        v17 = &stru_18064AC50;
      }
    }
    else
    {
      v19 = *(_QWORD *)(a1 + 1040);
      if ( !v19 )
        return v4;
      *(_BYTE *)(v19 + 56) &= 0xCFu;
      v4 = (int)sub_1800D12AC(v19, 0LL);
      if ( (qword_180705B40 & 1) == 0 )
        return v4;
      v16 = (unsigned int)v4;
      v17 = (const EVENT_DESCRIPTOR *)&unk_18064B470;
    }
LABEL_29:
    sub_180224E74(v14, v17, v16);
    return v4;
  }
  if ( sub_180068B1C(a1) )
  {
    v14 = *(_QWORD *)(a1 + 1040);
    v20 = *(_BYTE *)(v14 + 56);
    v21 = v20 | 0x20;
    if ( a3 )
      v21 = *(_BYTE *)(v14 + 56) & 0xDF;
    *(_BYTE *)(v14 + 56) = v21;
    if ( v20 != v21 )
      sub_1800D12AC(v14, 0LL);
    if ( (qword_180705B40 & 1) != 0 )
    {
      v16 = (unsigned int)a3;
      v17 = (const EVENT_DESCRIPTOR *)&unk_18064BBB0;
      goto LABEL_29;
    }
  }
  return v4;
}
