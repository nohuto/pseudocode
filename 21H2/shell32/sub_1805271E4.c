/*
 * XREFs of sub_1805271E4 @ 0x1805271E4
 * Callers:
 *     sub_180526E84 @ 0x180526E84 (sub_180526E84.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180525094 @ 0x180525094 (sub_180525094.c)
 *     sub_180526074 @ 0x180526074 (sub_180526074.c)
 *     sub_1805263E8 @ 0x1805263E8 (sub_1805263E8.c)
 *     sub_18052660C @ 0x18052660C (sub_18052660C.c)
 *     sub_18052681C @ 0x18052681C (sub_18052681C.c)
 *     sub_180526CA4 @ 0x180526CA4 (sub_180526CA4.c)
 *     sub_180526F0C @ 0x180526F0C (sub_180526F0C.c)
 *     sub_180528014 @ 0x180528014 (sub_180528014.c)
 *     sub_180543BEC @ 0x180543BEC (sub_180543BEC.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1805271E4(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  _WORD *v5; // rdx
  __int64 v6; // rdx
  int v7; // edi
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // edx
  int v12; // eax
  int v13; // r9d
  unsigned int v14; // edi
  unsigned int v15; // edi
  __int64 *v16; // rcx
  _WORD *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // edx
  int v21; // eax
  int v22; // r9d
  _WORD *v23; // rax
  __int64 v24; // rdx
  int v25; // edx
  _WORD *v26; // rax
  __int64 v27; // rdx
  int v28; // edx
  int v29; // eax
  int v30; // r9d
  _WORD *v31; // rax
  __int64 v32; // rdx
  int v33; // edx
  int v34; // eax
  int v35; // r9d
  __int64 v36; // rax
  _WORD *v37; // rax
  unsigned int v38; // eax
  __int64 v39; // rcx
  __int64 v41; // [rsp+50h] [rbp-18h] BYREF
  __int64 v42[2]; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v43; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v44; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v45; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v46; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *(unsigned int *)(a1 + 60);
  if ( (v2 & 7) == 7 )
  {
    v3 = *(_DWORD *)(a1 + 424);
    if ( !*(_DWORD *)(a1 + 376) )
    {
      if ( !v3 && !*(_DWORD *)(a1 + 472) )
      {
        v4 = sub_18052681C(a1, *(_QWORD *)(a1 + 312));
LABEL_140:
        v7 = v4;
        goto LABEL_141;
      }
      goto LABEL_142;
    }
    if ( !v3 )
    {
      if ( *(_DWORD *)(a1 + 472) )
        goto LABEL_142;
      v5 = *(_WORD **)(a1 + 248);
      if ( (!v5 || !*v5) && (v2 & 8) == 0 )
        goto LABEL_142;
      v43 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 304) + 24LL))(
             *(_QWORD *)(a1 + 304),
             &v43);
      if ( v7 < 0 )
        goto LABEL_143;
      if ( *(_DWORD *)(a1 + 420) && *(_DWORD *)(a1 + 468) )
      {
        *(_DWORD *)(a1 + 424) = 1;
        *(_DWORD *)(a1 + 472) = 1;
        v41 = 0LL;
        v7 = sub_1801E3010(v2, v6, &v41);
        if ( v7 >= 0 )
        {
          v8 = v43 >= 2 ? 11 : 13 - v43;
          v44 = 0;
          v7 = sub_180528014(
                 v41,
                 1,
                 *(_QWORD *)(a1 + 312),
                 0,
                 *(_QWORD *)(a1 + 304),
                 a1 + 384,
                 0,
                 v8,
                 a1 + 416,
                 (__int64)&v44);
          if ( v7 >= 0 )
          {
            if ( v44 < 0xB && v43 == 2 )
              v7 = sub_180528014(
                     *(_QWORD *)(a1 + 312),
                     1,
                     v41,
                     0,
                     *(_QWORD *)(a1 + 304),
                     a1 + 336,
                     *(_DWORD *)(a1 + 368),
                     11 - v44,
                     a1 + 368,
                     0LL);
            if ( v7 >= 0 )
            {
              v42[0] = 0LL;
              if ( (int)sub_1801E3010(v10, v9, v42) >= 0
                && (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 304) + 24LL))(
                     *(_QWORD *)(a1 + 304),
                     &v43) >= 0 )
              {
                LODWORD(v45) = 0;
                if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 312) + 24LL))(
                       *(_QWORD *)(a1 + 312),
                       &v45) >= 0 )
                {
                  v43 += v45;
                  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v41 + 24LL))(v41, &v44) >= 0 )
                  {
                    v11 = v44 + v43 >= 0xD ? 12 : 25 - v44 - v43;
                    v46 = 0;
                    if ( (int)sub_180528014(
                                v42[0],
                                0,
                                *(_QWORD *)(a1 + 312),
                                v41,
                                *(_QWORD *)(a1 + 304),
                                a1 + 432,
                                0,
                                v11,
                                0LL,
                                (__int64)&v46) >= 0
                      && v46 < 0xC
                      && (v43 >= 2 || v44 >= 0xB) )
                    {
                      v12 = sub_180526074(a1, v46);
                      v14 = v12 - v13 - v44 - v43;
                      if ( (int)sub_180528014(
                                  *(_QWORD *)(a1 + 312),
                                  1,
                                  v41,
                                  v42[0],
                                  *(_QWORD *)(a1 + 304),
                                  a1 + 336,
                                  *(_DWORD *)(a1 + 368),
                                  (v14 + 1) >> 1,
                                  a1 + 368,
                                  (__int64)&v46) >= 0 )
                      {
                        v15 = v14 - v46;
                        if ( (int)sub_180528014(
                                    v41,
                                    1,
                                    *(_QWORD *)(a1 + 312),
                                    v42[0],
                                    *(_QWORD *)(a1 + 304),
                                    a1 + 384,
                                    *(_DWORD *)(a1 + 416),
                                    v15,
                                    a1 + 416,
                                    (__int64)&v46) >= 0
                          && v46 < v15 )
                        {
                          sub_180528014(
                            *(_QWORD *)(a1 + 312),
                            1,
                            v41,
                            v42[0],
                            *(_QWORD *)(a1 + 304),
                            a1 + 336,
                            *(_DWORD *)(a1 + 368),
                            v15 - v46,
                            0LL,
                            0LL);
                        }
                      }
                    }
                  }
                }
              }
              v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 312) + 48LL))(
                     *(_QWORD *)(a1 + 312),
                     v41);
              if ( v7 >= 0 && *(_DWORD *)(a1 + 468) )
                v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 312) + 48LL))(
                       *(_QWORD *)(a1 + 312),
                       v42[0]);
              sub_180006170(v42);
            }
          }
        }
        v16 = &v41;
        goto LABEL_123;
      }
LABEL_141:
      if ( v7 < 0 )
        goto LABEL_143;
      goto LABEL_142;
    }
    if ( *(_DWORD *)(a1 + 472) )
      goto LABEL_142;
    v17 = *(_WORD **)(a1 + 248);
    if ( (!v17 || !*v17) && (v2 & 8) == 0 )
      goto LABEL_142;
    v43 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 304) + 24LL))(
           *(_QWORD *)(a1 + 304),
           &v43);
    if ( v7 < 0 )
      goto LABEL_143;
    v45 = 0LL;
    v7 = sub_1801E3010(v19, v18, &v45);
    if ( v7 >= 0 )
    {
      v20 = v43 >= 0xD ? 12 : 25 - v43;
      v44 = 0;
      v7 = sub_180528014(v45, 0, *(_QWORD *)(a1 + 312), 0, *(_QWORD *)(a1 + 304), a1 + 432, 0, v20, 0LL, (__int64)&v44);
      if ( v7 >= 0 )
      {
        if ( v44 < 0xC && v43 >= 0xD )
        {
          v21 = sub_180526074(a1, v44);
          v7 = sub_180528014(
                 *(_QWORD *)(a1 + 312),
                 1,
                 0,
                 v45,
                 *(_QWORD *)(a1 + 304),
                 a1 + 384,
                 *(_DWORD *)(a1 + 416),
                 v21 - v22 - v43,
                 a1 + 416,
                 (__int64)&v44);
        }
        if ( v7 >= 0 && *(_DWORD *)(a1 + 468) )
          v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 312) + 48LL))(*(_QWORD *)(a1 + 312), v45);
      }
    }
LABEL_122:
    v16 = &v45;
LABEL_123:
    sub_180006170(v16);
    goto LABEL_141;
  }
  if ( (v2 & 3) != 3 )
  {
    if ( (v2 & 5) == 5 )
    {
      if ( !*(_DWORD *)(a1 + 376) )
      {
        if ( !*(_DWORD *)(a1 + 472) )
        {
          v4 = sub_1805263E8(a1, *(_QWORD *)(a1 + 312));
          goto LABEL_140;
        }
        goto LABEL_142;
      }
      if ( *(_DWORD *)(a1 + 472) )
        goto LABEL_142;
      v26 = *(_WORD **)(a1 + 248);
      if ( (!v26 || !*v26) && (v2 & 8) == 0 )
        goto LABEL_142;
      v43 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 304) + 24LL))(
             *(_QWORD *)(a1 + 304),
             &v43);
      if ( v7 < 0 )
        goto LABEL_143;
      if ( !*(_DWORD *)(a1 + 468) )
        goto LABEL_141;
      *(_DWORD *)(a1 + 472) = 1;
      v45 = 0LL;
      v7 = sub_1801E3010(v2, v27, &v45);
      if ( v7 >= 0 )
      {
        v28 = v43 >= 2 ? 23 : 25 - v43;
        v44 = 0;
        v7 = sub_180528014(
               v45,
               0,
               *(_QWORD *)(a1 + 312),
               0,
               *(_QWORD *)(a1 + 304),
               a1 + 432,
               0,
               v28,
               0LL,
               (__int64)&v44);
        if ( v7 >= 0 )
        {
          if ( v44 < 0x17 && v43 == 2 )
          {
            v29 = sub_180526074(a1, v44);
            v7 = sub_180528014(
                   *(_QWORD *)(a1 + 312),
                   1,
                   v45,
                   0,
                   *(_QWORD *)(a1 + 304),
                   a1 + 336,
                   *(_DWORD *)(a1 + 368),
                   -2 - v30 + v29,
                   0LL,
                   0LL);
          }
          if ( v7 >= 0 )
            v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 312) + 48LL))(
                   *(_QWORD *)(a1 + 312),
                   v45);
        }
      }
    }
    else
    {
      if ( (v2 & 6) != 6 )
      {
        if ( (v2 & 1) != 0 )
        {
          if ( !*(_DWORD *)(a1 + 372) || *(_DWORD *)(a1 + 376) )
            goto LABEL_142;
          *(_DWORD *)(a1 + 376) = 1;
          v36 = a1 + 336;
        }
        else
        {
          if ( (v2 & 2) == 0 )
          {
            if ( (v2 & 4) != 0
              && *(_DWORD *)(a1 + 468)
              && ((v37 = *(_WORD **)(a1 + 248)) != 0LL && *v37 || (v2 & 8) != 0)
              && !*(_DWORD *)(a1 + 472) )
            {
              *(_DWORD *)(a1 + 472) = 1;
              v4 = sub_180528014(*(_QWORD *)(a1 + 312), 0, 0, 0, 0LL, a1 + 432, 0, 25, 0LL, 0LL);
              goto LABEL_140;
            }
            goto LABEL_142;
          }
          if ( !*(_DWORD *)(a1 + 420) || *(_DWORD *)(a1 + 424) )
            goto LABEL_142;
          *(_DWORD *)(a1 + 424) = 1;
          v36 = a1 + 384;
        }
        v4 = sub_180528014(*(_QWORD *)(a1 + 312), 1, 0, 0, 0LL, v36, 0, 25, 0LL, 0LL);
        goto LABEL_140;
      }
      if ( !*(_DWORD *)(a1 + 424) )
      {
        if ( !*(_DWORD *)(a1 + 472) )
        {
          v4 = sub_180526CA4(a1, *(_QWORD *)(a1 + 312));
          goto LABEL_140;
        }
        goto LABEL_142;
      }
      if ( *(_DWORD *)(a1 + 472) )
        goto LABEL_142;
      v31 = *(_WORD **)(a1 + 248);
      if ( (!v31 || !*v31) && (v2 & 8) == 0 )
        goto LABEL_142;
      v43 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 304) + 24LL))(
             *(_QWORD *)(a1 + 304),
             &v43);
      if ( !*(_DWORD *)(a1 + 468) )
        goto LABEL_141;
      *(_DWORD *)(a1 + 472) = 1;
      v45 = 0LL;
      v7 = sub_1801E3010(v2, v32, &v45);
      if ( v7 >= 0 )
      {
        v33 = v43 >= 0xC ? 13 : 25 - v43;
        v44 = 0;
        v7 = sub_180528014(
               v45,
               0,
               *(_QWORD *)(a1 + 312),
               0,
               *(_QWORD *)(a1 + 304),
               a1 + 432,
               0,
               v33,
               0LL,
               (__int64)&v44);
        if ( v7 >= 0 )
        {
          if ( v44 < 0xD && v43 == 12 )
          {
            v34 = sub_180526074(a1, v44);
            v7 = sub_180528014(
                   *(_QWORD *)(a1 + 312),
                   1,
                   v45,
                   0,
                   *(_QWORD *)(a1 + 304),
                   a1 + 384,
                   *(_DWORD *)(a1 + 416),
                   -12 - v35 + v34,
                   0LL,
                   0LL);
          }
          if ( v7 >= 0 )
            v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 312) + 48LL))(
                   *(_QWORD *)(a1 + 312),
                   v45);
        }
      }
    }
    goto LABEL_122;
  }
  if ( *(_DWORD *)(a1 + 376) )
  {
    if ( *(_DWORD *)(a1 + 424) )
      goto LABEL_142;
    v23 = *(_WORD **)(a1 + 248);
    if ( !v23 || !*v23 || !*(_DWORD *)(a1 + 420) )
      goto LABEL_142;
    v43 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 304) + 24LL))(
           *(_QWORD *)(a1 + 304),
           &v43);
    if ( v7 < 0 )
      goto LABEL_143;
    if ( !*(_DWORD *)(a1 + 420) )
      goto LABEL_141;
    *(_DWORD *)(a1 + 424) = 1;
    v45 = 0LL;
    v7 = sub_1801E3010(v2, v24, &v45);
    if ( v7 >= 0 )
    {
      v25 = v43 >= 2 ? 23 : 25 - v43;
      v44 = 0;
      v7 = sub_180528014(v45, 1, *(_QWORD *)(a1 + 312), 0, *(_QWORD *)(a1 + 304), a1 + 384, 0, v25, 0LL, (__int64)&v44);
      if ( v7 >= 0 )
      {
        if ( v44 < 0x17 && v43 == 2 )
          v7 = sub_180528014(
                 *(_QWORD *)(a1 + 312),
                 1,
                 v45,
                 0,
                 *(_QWORD *)(a1 + 304),
                 a1 + 336,
                 *(_DWORD *)(a1 + 368),
                 23 - v44,
                 0LL,
                 0LL);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 312) + 48LL))(*(_QWORD *)(a1 + 312), v45);
      }
    }
    goto LABEL_122;
  }
  if ( !*(_DWORD *)(a1 + 424) )
  {
    v4 = sub_18052660C(a1, *(_QWORD *)(a1 + 312));
    goto LABEL_140;
  }
LABEL_142:
  v7 = sub_180526F0C(v2, *(_QWORD *)(a1 + 312));
LABEL_143:
  if ( (qword_180705B40 & 1) != 0 )
  {
    v38 = sub_180543BEC(*(_QWORD *)(a1 + 248));
    sub_180224E74(v39, &stru_18064A950, v38);
  }
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 312) + 24LL))(
           *(_QWORD *)(a1 + 312),
           &v43);
    if ( v7 >= 0 )
    {
      if ( v43 )
        sub_180525094(
          (_QWORD *)(a1 + 64),
          (void (__fastcall *)(__int64, __int64))std::ctype<char>::tolower,
          *(_QWORD *)(a1 + 312));
    }
  }
  return (unsigned int)v7;
}
