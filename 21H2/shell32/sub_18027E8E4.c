/*
 * XREFs of sub_18027E8E4 @ 0x18027E8E4
 * Callers:
 *     sub_1802854B0 @ 0x1802854B0 (sub_1802854B0.c)
 * Callees:
 *     sub_1800851A0 @ 0x1800851A0 (sub_1800851A0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18027E868 @ 0x18027E868 (sub_18027E868.c)
 */

__int64 __fastcall sub_18027E8E4(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  char *v6; // rax
  __int64 v7; // rdx
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  v6 = (char *)sub_180114470(0x40uLL);
  v8 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = off_1805BE0E0;
    *((_QWORD *)v6 + 1) = off_1805BE0C0;
    *((_QWORD *)v6 + 2) = off_1805BE098;
    *((_QWORD *)v6 + 4) = a2;
    *((_DWORD *)v6 + 14) = 0;
    *(IID *)(v6 + 40) = stru_180625EE0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = sub_18027E868(a1, v7, (__int64)v8, a3);
    sub_1800851A0(v8);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v9;
}
