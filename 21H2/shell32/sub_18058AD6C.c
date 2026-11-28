/*
 * XREFs of sub_18058AD6C @ 0x18058AD6C
 * Callers:
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_180589A28 @ 0x180589A28 (sub_180589A28.c)
 *     sub_18058A194 @ 0x18058A194 (sub_18058A194.c)
 *     sub_18058ACC0 @ 0x18058ACC0 (sub_18058ACC0.c)
 *     sub_18058B3C0 @ 0x18058B3C0 (sub_18058B3C0.c)
 *     sub_18058B530 @ 0x18058B530 (sub_18058B530.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180589C00 @ 0x180589C00 (sub_180589C00.c)
 *     sub_180589E08 @ 0x180589E08 (sub_180589E08.c)
 */

__int64 __fastcall sub_18058AD6C(__int64 a1, __int128 *a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  _QWORD *v9; // r8
  __int64 v10; // rcx
  _OWORD *v11; // rax
  void *v12; // rbp
  __int128 v13; // xmm0
  __int64 v14; // xmm1_8
  char *v15; // rdi
  char *v16; // rax

  v4 = 0;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v9 = sub_180114470(0x270uLL);
    if ( v9 )
    {
      v10 = *(_QWORD *)(a1 + 32);
      v9[7] = *(_QWORD *)(a1 + 24);
      v9[8] = v10;
      *v9 = 1LL;
      *((_DWORD *)v9 + 2) = 0;
      v9[2] = 1800000LL;
      *((_DWORD *)v9 + 6) = 1000;
      v9[4] = 0LL;
      v9[5] = 0LL;
      *((_DWORD *)v9 + 12) = 0;
      *((_BYTE *)v9 + 592) = 0;
      v9[75] = 0LL;
      *((_BYTE *)v9 + 608) = 0;
      v9[77] = 0LL;
      *((_WORD *)v9 + 36) = 0;
    }
    else
    {
      v9 = 0LL;
    }
    *(_QWORD *)(a1 + 8) = v9;
    if ( !v9 )
      return (unsigned int)-2147024882;
  }
  v11 = sub_180114470(0x38uLL);
  v12 = v11;
  if ( v11 )
  {
    v13 = *a2;
    v14 = *((_QWORD *)a2 + 2);
    *((_QWORD *)v11 + 3) = *(_QWORD *)(a1 + 8);
    *v11 = v13;
    *((_QWORD *)v11 + 5) = a3;
    *((_QWORD *)v11 + 2) = v14;
    *((_DWORD *)v11 + 8) = a4 | ((*(_BYTE *)(a1 + 56) & 0x74) != 0);
    _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 8));
    v15 = *(char **)(a1 + 16);
    if ( v15 )
      goto LABEL_14;
    v16 = (char *)sub_180114470(0x70uLL);
    v15 = v16;
    if ( v16 )
    {
      *(_DWORD *)v16 = 1;
      *((_QWORD *)v16 + 1) = 0LL;
      *((_QWORD *)v16 + 2) = 0LL;
      *((_QWORD *)v16 + 3) = sub_18058B700;
      InitializeCriticalSection((LPCRITICAL_SECTION)(v16 + 32));
      InitializeCriticalSection((LPCRITICAL_SECTION)(v15 + 72));
    }
    else
    {
      v15 = 0LL;
    }
    *(_QWORD *)(a1 + 16) = v15;
    if ( v15 )
    {
LABEL_14:
      sub_180589C00(v15, (__int64)v12);
    }
    else
    {
      v4 = -2147024882;
      sub_180589E08(*(volatile signed __int32 **)(a1 + 8));
      sub_180069DF0(v12);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
