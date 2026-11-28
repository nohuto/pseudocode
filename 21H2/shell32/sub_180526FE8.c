/*
 * XREFs of sub_180526FE8 @ 0x180526FE8
 * Callers:
 *     sub_180526E84 @ 0x180526E84 (sub_180526E84.c)
 *     sub_180528334 @ 0x180528334 (sub_180528334.c)
 * Callees:
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180525094 @ 0x180525094 (sub_180525094.c)
 *     sub_1805263E8 @ 0x1805263E8 (sub_1805263E8.c)
 *     sub_18052660C @ 0x18052660C (sub_18052660C.c)
 *     sub_18052681C @ 0x18052681C (sub_18052681C.c)
 *     sub_180526CA4 @ 0x180526CA4 (sub_180526CA4.c)
 *     sub_180526F0C @ 0x180526F0C (sub_180526F0C.c)
 *     sub_180528014 @ 0x180528014 (sub_180528014.c)
 *     sub_180543BEC @ 0x180543BEC (sub_180543BEC.c)
 */

__int64 __fastcall sub_180526FE8(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  _WORD *v4; // rax
  bool v5; // zf
  char v6; // al
  __int64 v7; // rax
  int v8; // edx
  _WORD *v9; // rax
  int v10; // edi
  unsigned int v11; // eax
  __int64 v12; // rcx

  v2 = *(unsigned int *)(a1 + 60);
  if ( (v2 & 7) == 7 )
  {
    v3 = sub_18052681C(a1, *(_QWORD *)(a1 + 304));
    goto LABEL_28;
  }
  if ( (v2 & 3) == 3 )
  {
    v3 = sub_18052660C(a1, *(_QWORD *)(a1 + 304));
    goto LABEL_28;
  }
  if ( (v2 & 5) == 5 )
  {
    v3 = sub_1805263E8(a1, *(_QWORD *)(a1 + 304));
    goto LABEL_28;
  }
  if ( (v2 & 6) == 6 )
  {
    v3 = sub_180526CA4(a1, *(_QWORD *)(a1 + 304));
    goto LABEL_28;
  }
  if ( (v2 & 1) == 0 )
  {
    if ( (v2 & 2) != 0 )
    {
      if ( !*(_DWORD *)(a1 + 420) || *(_DWORD *)(a1 + 424) )
        goto LABEL_29;
      *(_DWORD *)(a1 + 424) = 1;
      v7 = a1 + 384;
      v8 = 1;
    }
    else
    {
      if ( (v2 & 4) == 0 || !*(_DWORD *)(a1 + 468) )
        goto LABEL_29;
      v9 = *(_WORD **)(a1 + 248);
      if ( (!v9 || !*v9) && (v2 & 8) == 0 )
        goto LABEL_29;
      if ( *(_DWORD *)(a1 + 472) )
        goto LABEL_29;
      *(_DWORD *)(a1 + 472) = 1;
      v7 = a1 + 432;
      v8 = 0;
    }
    v3 = sub_180528014(*(_QWORD *)(a1 + 304), v8, 0, 0, 0LL, v7, 0, 25, 0LL, 0LL);
    goto LABEL_28;
  }
  if ( *(_DWORD *)(a1 + 372) && !*(_DWORD *)(a1 + 376) )
  {
    *(_DWORD *)(a1 + 376) = 1;
    v4 = *(_WORD **)(a1 + 248);
    if ( !v4 || (v5 = *v4 == 0, v6 = 0, v5) )
      v6 = 1;
    v3 = sub_180528014(*(_QWORD *)(a1 + 304), 1, 0, 0, 0LL, a1 + 336, 0, v6 != 0 ? 3 : 25, 0LL, 0LL);
LABEL_28:
    v10 = v3;
    if ( v3 < 0 )
      goto LABEL_30;
  }
LABEL_29:
  v10 = sub_180526F0C(v2, *(_QWORD *)(a1 + 304));
LABEL_30:
  if ( (qword_180705B40 & 1) != 0 )
  {
    v11 = sub_180543BEC(*(_QWORD *)(a1 + 248));
    sub_180224E74(v12, &stru_18064B5A0, v11);
  }
  if ( v10 >= 0 )
    sub_180525094(
      (_QWORD *)(a1 + 64),
      (void (__fastcall *)(__int64, __int64))unknown_libname_811,
      *(_QWORD *)(a1 + 304));
  return (unsigned int)v10;
}
