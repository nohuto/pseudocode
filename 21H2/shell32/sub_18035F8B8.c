/*
 * XREFs of sub_18035F8B8 @ 0x18035F8B8
 * Callers:
 *     sub_180360E48 @ 0x180360E48 (sub_180360E48.c)
 * Callees:
 *     sub_1800851A0 @ 0x1800851A0 (sub_1800851A0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18035F83C @ 0x18035F83C (sub_18035F83C.c)
 */

__int64 __fastcall sub_18035F8B8(IBindCtx *a1, __int64 a2, LPBC *a3)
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
    v9 = sub_18035F83C(a1, v7, (__int64)v8, a3);
    sub_1800851A0(v8);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v9;
}
