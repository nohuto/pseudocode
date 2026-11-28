/*
 * XREFs of CACLCustomMRU_CreateInstance @ 0x180104D40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Release@CACLMRU@@UEAAKXZ @ 0x180104E10 (-Release@CACLMRU@@UEAAKXZ.c)
 */

__int64 __fastcall CACLCustomMRU_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = operator new(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    *v5 = &CACLMRU::`vftable'{for `IEnumString'};
    v5[1] = &CACLMRU::`vftable'{for `IACList'};
    v5[2] = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
    v5[3] = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
    *((_DWORD *)v5 + 8) = 1;
    *((_DWORD *)v5 + 12) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805C50A0, a2, a3);
    CACLMRU::Release((CACLMRU *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
