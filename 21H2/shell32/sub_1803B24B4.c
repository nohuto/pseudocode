/*
 * XREFs of sub_1803B24B4 @ 0x1803B24B4
 * Callers:
 *     sub_1803B3514 @ 0x1803B3514 (sub_1803B3514.c)
 * Callees:
 *     sub_1800851A0 @ 0x1800851A0 (sub_1800851A0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1803B2568 @ 0x1803B2568 (sub_1803B2568.c)
 */

__int64 __fastcall sub_1803B24B4(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v5; // rax
  __int64 v6; // rdx
  _DWORD *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (char *)sub_180114470(0x40uLL);
  v7 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = off_1805BE0E0;
    *((_QWORD *)v5 + 1) = off_1805BE0C0;
    *((_QWORD *)v5 + 2) = off_1805BE098;
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 14) = 1;
    *(IID *)(v5 + 40) = stru_180625EE0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_1803B2568(a1, v6, v7, a3);
    sub_1800851A0(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
