/*
 * XREFs of SHELL32_CreateConflictInterrupt_0 @ 0x18041239C
 * Callers:
 *     SHELL32_CreateConflictInterrupt @ 0x1802CBFA0 (SHELL32_CreateConflictInterrupt.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18040D800 @ 0x18040D800 (sub_18040D800.c)
 *     sub_180410738 @ 0x180410738 (sub_180410738.c)
 */

__int64 __fastcall SHELL32_CreateConflictInterrupt_0(_DWORD *a1, __int64 a2, __int64 a3, const IID *a4, void **ppv)
{
  int v9; // edi
  _QWORD *v10; // rax
  void *v11; // rbx

  *ppv = 0LL;
  if ( (unsigned int)(a1[3] - 1) <= 1 )
  {
    v10 = sub_180114470(0x40uLL);
    v11 = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 8) = 0;
      *v10 = off_1805E7DE0;
      v10[1] = off_1805E7DA0;
      v10[2] = off_1805E7DC0;
      *((_DWORD *)v10 + 6) = 1;
      *((_DWORD *)v10 + 7) = 8;
      *((_DWORD *)v10 + 9) = 2;
      v10[5] = 0LL;
      v10[6] = 0LL;
      v10[7] = 0LL;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v9 = sub_180410738((__int64)v11, a1, a2, a3);
      if ( v9 >= 0 )
        v9 = QISearch(v11, &stru_1805D23C0, a4, ppv);
      sub_18040D800((__int64)v11);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v9;
}
