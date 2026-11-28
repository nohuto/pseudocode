/*
 * XREFs of sub_18040F3C0 @ 0x18040F3C0
 * Callers:
 *     sub_18040BAC0 @ 0x18040BAC0 (sub_18040BAC0.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_18007FD64 @ 0x18007FD64 (sub_18007FD64.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800D21EC @ 0x1800D21EC (sub_1800D21EC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18040D1CC @ 0x18040D1CC (sub_18040D1CC.c)
 *     sub_18040E3AC @ 0x18040E3AC (sub_18040E3AC.c)
 *     sub_18040E488 @ 0x18040E488 (sub_18040E488.c)
 *     sub_18040F238 @ 0x18040F238 (sub_18040F238.c)
 *     sub_18040FD04 @ 0x18040FD04 (sub_18040FD04.c)
 *     sub_180410030 @ 0x180410030 (sub_180410030.c)
 *     sub_180411990 @ 0x180411990 (sub_180411990.c)
 *     sub_180411A30 @ 0x180411A30 (sub_180411A30.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

__int64 __fastcall sub_18040F3C0(__int64 a1)
{
  unsigned int v2; // esi
  unsigned int v3; // ecx
  _QWORD *v4; // rbx
  _UNKNOWN **v5; // rdx
  __int64 v6; // rax
  unsigned int v7; // ecx
  _UNKNOWN **v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // ecx
  _UNKNOWN **v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  HLOCAL *v25; // r8
  __int64 v26; // rcx
  int v27; // edx
  int v28; // esi
  int v29; // r15d
  int v30; // r12d
  __int64 v31; // rcx
  unsigned int v32; // r14d
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // r13d
  int v40; // eax
  DWORD v41; // r14d
  int v42; // edx
  int v43; // r15d
  _DWORD *v44; // rcx
  unsigned int v45; // r12d
  __int64 v46; // rax
  int v47; // r8d
  __int64 v48; // rax
  int v49; // eax
  int v50; // ebx
  __int64 v51; // rcx
  va_list *Arguments; // rsi
  unsigned __int16 v53; // r8
  unsigned int v54; // eax
  __int64 v55; // rbx
  __int64 v56; // rdx
  int v57; // esi
  int v58; // eax
  int v59; // r11d
  __int64 v60; // rbx
  int v61; // eax
  __int64 v62; // rbx
  unsigned int v63; // eax
  LPWSTR lpBuffer; // [rsp+28h] [rbp-E0h]
  HLOCAL Buffer[3]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v67[5]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR v68[128]; // [rsp+88h] [rbp-80h] BYREF

  sub_18040F238(a1);
  *(_DWORD *)(a1 + 120) = 4;
  v2 = -2147418113;
  v3 = 0;
  v4 = (_QWORD *)(a1 + 36);
  v5 = &off_1805FA900;
  do
  {
    v6 = *v4 - *(_QWORD *)*v5;
    if ( *v4 == *(_QWORD *)*v5 )
      v6 = *(_QWORD *)(a1 + 44) - *((_QWORD *)*v5 + 1);
    if ( !v6 )
    {
      v62 = 56LL * v3;
      if ( (*(_BYTE *)(a1 + 24) & 0x40) != 0 )
      {
        v63 = sub_18040FD04(a1, (char *)&off_1805FA900 + v62);
      }
      else
      {
        sub_180411990(a1, *(unsigned int *)((char *)&off_1805FA900 + v62 + 8));
        sub_180411A30(
          a1,
          *(_DWORD *)((char *)&off_1805FA900 + v62 + 12),
          *(_DWORD *)((char *)&off_1805FA900 + v62 + 16),
          *(_DWORD *)((char *)&off_1805FA900 + v62 + 24),
          *(_DWORD *)((char *)&off_1805FA900 + v62 + 20));
        if ( *(_DWORD *)((char *)&off_1805FA900 + v62 + 28) )
          sub_18040E488(a1);
        v63 = sub_18040E3AC(a1, *(_DWORD *)((char *)&off_1805FA900 + v62 + 32), (__int64)&off_1805FA900 + v62 + 36);
      }
      v2 = v63;
      *(_BYTE *)(a1 + 272) = *((_BYTE *)&off_1805FA900 + v62 + 52);
      return v2;
    }
    ++v3;
    v5 += 7;
  }
  while ( v3 < 0x36 );
  v7 = 0;
  v8 = &off_1805FA660;
  do
  {
    v9 = *v4 - *(_QWORD *)*v8;
    if ( *v4 == *(_QWORD *)*v8 )
      v9 = *(_QWORD *)(a1 + 44) - *((_QWORD *)*v8 + 1);
    if ( !v9 )
    {
      v60 = 48LL * v7;
      v61 = sub_180411990(a1, *(unsigned int *)((char *)&off_1805FA660 + v60 + 8));
      sub_180411A30(
        a1,
        *(_DWORD *)((char *)&off_1805FA660 + v60 + 12),
        *(_DWORD *)((char *)&off_1805FA660 + v60 + 16),
        v61,
        -1);
      v27 = *(_DWORD *)((char *)&off_1805FA660 + v60 + 28);
      v25 = (HLOCAL *)((char *)&off_1805FA660 + v60 + 32);
LABEL_112:
      v26 = a1;
      return (unsigned int)sub_18040E3AC(v26, v27, (__int64)v25);
    }
    ++v7;
    v8 += 6;
  }
  while ( v7 < 8 );
  v10 = 0;
  v11 = &off_1805FA7E0;
  do
  {
    v12 = *v4 - *(_QWORD *)*v11;
    if ( *v4 == *(_QWORD *)*v11 )
      v12 = *(_QWORD *)(a1 + 44) - *((_QWORD *)*v11 + 1);
    if ( !v12 )
    {
      v55 = 9LL * v10;
      v56 = *((unsigned int *)&off_1805FA7E0 + 18 * v10 + 2);
      v57 = *((_DWORD *)&off_1805FA7E0 + 18 * v10 + 4);
      if ( *(_DWORD *)(a1 + 28) != 1 && *(_DWORD *)(a1 + 28) != 2 && *(_DWORD *)(a1 + 28) != 6 )
        v56 = *((unsigned int *)&off_1805FA7E0 + 18 * v10 + 10);
      v58 = sub_180411990(a1, v56);
      sub_180411A30(a1, v59, v57, v58, -1);
      v27 = *((_DWORD *)&off_1805FA7E0 + 2 * v55 + 12);
      v25 = (HLOCAL *)((char *)&off_1805FA7E0 + 8 * v55 + 52);
      goto LABEL_112;
    }
    ++v10;
    v11 += 9;
  }
  while ( v10 < 4 );
  v13 = *v4 - 49LL;
  if ( *v4 == 49LL )
    v13 = *(_QWORD *)(a1 + 44);
  if ( !v13 )
  {
    v14 = sub_180411990(a1, 16899LL);
    *(_DWORD *)(a1 + 24) &= 0xFFFFFFD7;
    sub_180411A30(a1, 16792, 144, v14 != 0 ? 16798 : 16854, 32);
    return 0;
  }
  v15 = *v4 - 50LL;
  if ( *v4 == 50LL )
    v15 = *(_QWORD *)(a1 + 44);
  if ( !v15 )
  {
    v16 = sub_180411990(a1, 16899LL);
    *(_DWORD *)(a1 + 24) &= 0xFFFFFFD7;
    sub_180411A30(a1, 16792, 16710, v16 != 0 ? 16800 : 16855, -1);
    return 0;
  }
  v17 = *v4 - 255LL;
  if ( *v4 == 255LL )
    v17 = *(_QWORD *)(a1 + 44);
  if ( v17 )
  {
    v18 = *v4 - 128LL;
    if ( *v4 == 128LL )
      v18 = *(_QWORD *)(a1 + 44);
    if ( v18 )
    {
      sub_1800D21EC(dword_180706E98, 1u, 3);
      v19 = *v4 - 131LL;
      if ( *v4 == 131LL )
        v19 = *(_QWORD *)(a1 + 44);
      if ( v19 )
      {
        v20 = *v4 - 130LL;
        if ( *v4 == 130LL )
          v20 = *(_QWORD *)(a1 + 44);
        if ( v20 )
        {
          v21 = *v4 - 132LL;
          if ( *v4 == 132LL )
            v21 = *(_QWORD *)(a1 + 44);
          if ( v21 )
          {
            v22 = *v4 - 133LL;
            if ( *v4 == 133LL )
              v22 = *(_QWORD *)(a1 + 44);
            if ( v22 )
            {
              v23 = *v4 - 134LL;
              if ( *v4 == 134LL )
                v23 = *(_QWORD *)(a1 + 44);
              if ( v23 )
              {
                v24 = *v4 - 135LL;
                if ( *v4 == 135LL )
                  v24 = *(_QWORD *)(a1 + 44);
                if ( v24 )
                {
                  sub_180411990(a1, 16896LL);
                  sub_180411A30(a1, 16658, 16721, 16771, -1);
                  v2 = 0;
                  if ( !*(_QWORD *)(a1 + 64) )
                    return v2;
                  v25 = &Buffer[1];
                  v26 = a1;
                  *(_OWORD *)&Buffer[1] = 0LL;
                  if ( !*(_QWORD *)(a1 + 72) )
                  {
                    v27 = 1;
                    return (unsigned int)sub_18040E3AC(v26, v27, (__int64)v25);
                  }
LABEL_104:
                  v27 = 2;
                  return (unsigned int)sub_18040E3AC(v26, v27, (__int64)v25);
                }
              }
            }
          }
        }
      }
      v28 = 0;
      v29 = 0;
      v30 = 0;
      v31 = *(_DWORD *)(a1 + 24) & 0xFFFFFFF7;
      v32 = (*(_DWORD *)(a1 + 24) & 0x400) != 0 ? 16991 : 16976;
      *(_DWORD *)(a1 + 24) &= 0xFFFFFFD7;
      v33 = *v4 - 131LL;
      if ( *v4 == 131LL )
        v33 = *(_QWORD *)(a1 + 44);
      if ( !v33 )
      {
        v29 = 16877;
        v28 = (v31 & 0x400) != 0 ? 16985 : 16980;
        goto LABEL_78;
      }
      v34 = *v4 - 130LL;
      if ( *v4 == 130LL )
        v34 = *(_QWORD *)(a1 + 44);
      if ( !v34 )
      {
        v29 = 16979;
        v28 = (v31 & 0x400) != 0 ? 16986 : 16981;
        goto LABEL_78;
      }
      v35 = *v4 - 132LL;
      if ( *v4 == 132LL )
        v35 = *(_QWORD *)(a1 + 44);
      if ( !v35 )
      {
        v29 = 16884;
        v28 = (v31 & 0x400) != 0 ? 16987 : 16982;
        goto LABEL_78;
      }
      v36 = *v4 - 134LL;
      if ( *v4 == 134LL )
        v36 = *(_QWORD *)(a1 + 44);
      if ( !v36 )
      {
        v29 = 16877;
        v30 = 16777;
        v28 = (v31 & 0x400) != 0 ? 16988 : 16977;
        goto LABEL_75;
      }
      v37 = *v4 - 133LL;
      if ( *v4 == 133LL )
        v37 = *(_QWORD *)(a1 + 44);
      if ( v37 )
      {
        v38 = *v4 - 135LL;
        if ( *v4 == 135LL )
          v38 = *(_QWORD *)(a1 + 44);
        if ( !v38 )
        {
          v29 = 16884;
          v30 = 16715;
          v28 = (v31 & 0x400) != 0 ? 16990 : 16984;
LABEL_75:
          v32 = 16899;
          if ( *(_QWORD *)(a1 + 64) )
          {
            Buffer[1] = 0LL;
            sub_18040E3AC(a1, 1, (__int64)&Buffer[1]);
          }
          goto LABEL_78;
        }
        sub_180547514(v31);
      }
      else
      {
        v29 = 16979;
        v30 = 16710;
        v32 = 16899;
        v28 = (v31 & 0x400) != 0 ? 16989 : 16983;
      }
LABEL_78:
      if ( (*(_DWORD *)(a1 + 24) & 0x400) != 0 && *(_QWORD *)(a1 + 64) )
      {
        sub_1800AF488((void **)(a1 + 416), 0LL);
        sub_18007FD64(*(_QWORD *)(a1 + 64), (_QWORD *)(a1 + 416), Buffer);
        *(_BYTE *)(a1 + 272) = 1;
      }
      sub_180411A30(a1, v29, v30, v28, -1);
      sub_180411990(a1, v32);
      return 0;
    }
  }
  v39 = sub_180410030(*(unsigned int *)(a1 + 28), v11);
  v40 = memcmp((const void *)(a1 + 36), &qword_180625380, 0x10uLL);
  v41 = *(_DWORD *)(a1 + 80);
  v42 = v39 + 17120;
  v43 = v39 + 17128;
  v44 = dword_180664040;
  v45 = v40 != 0 ? 16896 : 16904;
  v46 = 0LL;
  v47 = 1;
  while ( v41 != *v44 )
  {
    v46 = (unsigned int)(v46 + 1);
    v44 += 4;
    if ( (unsigned int)v46 >= 0x36 )
      goto LABEL_88;
  }
  v48 = 2 * v46;
  v47 = 0;
  v45 = dword_180664040[2 * v48 + 1];
  v42 = dword_180664040[2 * v48 + 2];
  v43 = dword_180664040[2 * v48 + 3];
LABEL_88:
  v49 = *(_DWORD *)(a1 + 32);
  if ( !v49 )
    v43 = v42;
  v50 = v39 + (v49 != 0 ? 16881 : 16874);
  if ( v47 )
  {
    ShipAssert(2049LL, v41);
    v51 = *(_QWORD *)(a1 + 72);
    v67[0] = &pszStart;
    Arguments = 0LL;
    v67[1] = &pszStart;
    v67[2] = &pszStart;
    v67[3] = &pszStart;
    v67[4] = &pszStart;
    Buffer[1] = 0LL;
    if ( (v51 || (v51 = *(_QWORD *)(a1 + 64)) != 0)
      && (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v51 + 40LL))(v51, 2147684353LL, &Buffer[1]) >= 0 )
    {
      Arguments = (va_list *)v67;
      v67[0] = Buffer[1];
    }
    if ( FormatMessageW(Arguments != 0LL ? 12544 : 4864, 0LL, v41, 0, (LPWSTR)Buffer, 0, Arguments)
      || (v2 = sub_180013534(
                 qword_180703200,
                 16874LL,
                 v53,
                 (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
                 lpBuffer,
                 (char *)Buffer),
          (v2 & 0x80000000) == 0) )
    {
      if ( LoadStringW(qword_180703200, 0x41E9u, v68, 128) )
        v54 = sub_18040D1CC((_QWORD *)(a1 + 224), (__int64)v68, v41, Buffer[0]);
      else
        v54 = sub_1800B4744();
      v2 = v54;
      LocalFree(Buffer[0]);
    }
    CoTaskMemFree(Buffer[1]);
  }
  sub_180411990(a1, v45);
  sub_180411A30(a1, v50, 0, v43, -1);
  if ( *(_QWORD *)(a1 + 64) )
  {
    v25 = &Buffer[1];
    v26 = a1;
    *(_OWORD *)&Buffer[1] = 0LL;
    if ( *(_QWORD *)(a1 + 72) )
      goto LABEL_104;
    v27 = 1;
    return (unsigned int)sub_18040E3AC(v26, v27, (__int64)v25);
  }
  return v2;
}
