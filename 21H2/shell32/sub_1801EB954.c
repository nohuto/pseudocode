/*
 * XREFs of sub_1801EB954 @ 0x1801EB954
 * Callers:
 *     sub_1801F6ED0 @ 0x1801F6ED0 (sub_1801F6ED0.c)
 *     sub_1802C0158 @ 0x1802C0158 (sub_1802C0158.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800851A0 @ 0x1800851A0 (sub_1800851A0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1801EEFE0 @ 0x1801EEFE0 (sub_1801EEFE0.c)
 */

__int64 __fastcall sub_1801EB954(__int64 a1, __int128 *a2, LPBC *a3)
{
  char *v5; // rax
  _DWORD *v6; // rbx
  __int128 v7; // xmm0
  HRESULT BindCtx; // edi

  v5 = (char *)sub_180114470(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = off_1805BE0E0;
    *((_QWORD *)v5 + 1) = off_1805BE0C0;
    *((_QWORD *)v5 + 2) = off_1805BE098;
    *((_DWORD *)v5 + 6) = 1;
    v7 = *a2;
    *((_DWORD *)v5 + 14) = 0;
    *(_OWORD *)(v5 + 40) = v7;
  }
  else
  {
    v6 = 0LL;
  }
  *a3 = 0LL;
  if ( v6 )
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx >= 0 )
    {
      BindCtx = sub_1801EEFE0(*a3, v6 + 2);
      if ( BindCtx < 0 )
        sub_180034C40((__int64 *)a3);
    }
    sub_1800851A0(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)BindCtx;
}
