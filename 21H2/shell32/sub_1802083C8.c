/*
 * XREFs of sub_1802083C8 @ 0x1802083C8
 * Callers:
 *     sub_18021D3AC @ 0x18021D3AC (sub_18021D3AC.c)
 * Callees:
 *     sub_1800851A0 @ 0x1800851A0 (sub_1800851A0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18020835C @ 0x18020835C (sub_18020835C.c)
 */

__int64 __fastcall sub_1802083C8(__int64 a1, __int64 a2, LPBC *a3)
{
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  v5 = (char *)sub_180114470(0x40uLL);
  v8 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 6) = 1;
    *(_QWORD *)v5 = off_1805BE0E0;
    *((_QWORD *)v5 + 1) = off_1805BE0C0;
    *((_QWORD *)v5 + 2) = off_1805BE098;
    *((_QWORD *)v5 + 4) = a2;
    *((_DWORD *)v5 + 14) = 0;
    *(IID *)(v5 + 40) = stru_180625EE0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = sub_18020835C(v7, v6, (__int64)v8, a3);
    sub_1800851A0(v8);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v9;
}
