/*
 * XREFs of sub_180097C9C @ 0x180097C9C
 * Callers:
 *     sub_18000FBCC @ 0x18000FBCC (sub_18000FBCC.c)
 *     sub_18000FCF4 @ 0x18000FCF4 (sub_18000FCF4.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 * Callees:
 *     sub_18000FC84 @ 0x18000FC84 (sub_18000FC84.c)
 *     sub_18000FCCC @ 0x18000FCCC (sub_18000FCCC.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_1800406C8 @ 0x1800406C8 (sub_1800406C8.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18008AC28 @ 0x18008AC28 (sub_18008AC28.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     sub_1800914A0 @ 0x1800914A0 (sub_1800914A0.c)
 *     sub_1800967E0 @ 0x1800967E0 (sub_1800967E0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029D448 @ 0x18029D448 (sub_18029D448.c)
 *     sub_1802A1820 @ 0x1802A1820 (sub_1802A1820.c)
 */

void __fastcall sub_180097C9C(__int64 a1, char *a2)
{
  int v2; // r12d
  LPITEMIDLIST v4; // r15
  __int64 v5; // r8
  int *v6; // r13
  __int64 v7; // rdi
  int v8; // esi
  unsigned __int16 *p_cb; // rbx
  _QWORD *v10; // rax
  int v11; // ecx
  int v12; // r14d
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // eax
  __int64 *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // r13
  __int64 v21; // rsi
  _QWORD *v22; // rdi
  int v23; // ecx
  __int64 v24; // rax
  unsigned int v25; // eax
  __int64 v26; // rcx
  _QWORD *v27; // rax
  int v28; // eax
  _QWORD *v29; // rdi
  int (__fastcall ***v30)(_QWORD, const IID *, __int64 *); // rcx
  int (__fastcall **v31)(_QWORD, const IID *, __int64 *); // rax
  int v32; // r12d
  __int64 *v33; // rax
  __int64 *v34; // rdi
  __int64 v35; // rcx
  _WORD *v36; // rax
  unsigned int v37; // ecx
  int v38; // [rsp+30h] [rbp-39h]
  __int64 v39; // [rsp+38h] [rbp-31h]
  int *v40; // [rsp+40h] [rbp-29h]
  _QWORD v42[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v43; // [rsp+60h] [rbp-9h] BYREF
  __int64 v44; // [rsp+68h] [rbp-1h] BYREF
  __int64 v45; // [rsp+70h] [rbp+7h] BYREF
  int v46; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v47; // [rsp+7Ch] [rbp+13h] BYREF

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 48) )
    return;
  v4 = sub_1800967E0(a2, 0LL, 0LL);
  if ( !v4 )
    return;
  v40 = (int *)sub_180049F60(2);
  v6 = v40;
  if ( !v40 )
    goto LABEL_36;
  v7 = *(_QWORD *)(a1 + 48);
  v8 = 1;
  p_cb = &v4->mkid.cb;
  if ( v4->mkid.cb )
  {
    v44 = 0LL;
    v10 = sub_1800914A0(v7, &v4->mkid.cb);
    if ( v10 )
    {
      ++*((_DWORD *)v10 + 2);
      p_cb = (USHORT *)((char *)&v4->mkid.cb + v4->mkid.cb);
      if ( (int)sub_180091210((__int64)(v10 + 1), 0, p_cb, &v44, &v46) >= 0 )
      {
        LOBYTE(v11) = v46;
        v7 = v44;
        goto LABEL_8;
      }
    }
    v44 = v7;
    v36 = (unsigned __int16 *)((char *)p_cb + *p_cb);
    if ( !v36 || (v11 = 4, !*v36) )
      v11 = 6;
  }
  else
  {
    v44 = v7;
    v11 = 15;
  }
  v46 = v11;
LABEL_8:
  if ( (v11 & 1) != 0 )
  {
    v8 = v11 & 1;
  }
  else
  {
    v7 = 0LL;
    v44 = 0LL;
  }
  if ( !v7 )
  {
    v12 = -2147467259;
    goto LABEL_79;
  }
  v12 = -2147024882;
  v13 = sub_180114470(40LL, &unk_180704D38);
  v39 = v13;
  v14 = v13;
  v45 = v13;
  if ( v13 )
  {
    *(_DWORD *)v13 = v8;
    *(_QWORD *)(v13 + 8) = v7;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 32) = 0LL;
    *(_QWORD *)(v13 + 16) = v7 + 40;
    *(_QWORD *)(v13 + 24) = 0LL;
  }
  else
  {
    v14 = 0LL;
    v39 = 0LL;
  }
  if ( !v14 )
    goto LABEL_16;
  if ( (*(_BYTE *)v14 & 8) != 0 && (int)sub_1802A1820(v14 + 32, *(_QWORD *)(v14 + 8), v5) < 0 )
  {
    sub_18000FC84((char *)v14);
LABEL_79:
    v14 = 0LL;
    v39 = 0LL;
    goto LABEL_16;
  }
  v12 = 0;
LABEL_16:
  if ( v12 < 0 )
    goto LABEL_35;
  v15 = v14 + 8;
  while ( *(_QWORD *)v15 )
  {
    v16 = *(_DWORD *)v14 & 0x10000001;
    if ( (*(_DWORD *)v14 & 0xF) == 0 && v16 != 268435457 )
      break;
    if ( v16 == 268435457 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)v15 + 48LL);
      *(_DWORD *)v14 &= 0xEFFFFFFE;
LABEL_25:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
      sub_18003EE20((__int64)v40, 0x7FFFFFFF, v19);
    }
    else
    {
      v17 = *(__int64 **)(v14 + 24);
      if ( (v17 || (v17 = *(__int64 **)(v14 + 16)) != 0LL) && (v18 = *v17, (*(_QWORD *)(v14 + 24) = v18) != 0LL) )
      {
        if ( (*(_DWORD *)v14 & *(_DWORD *)(v18 + 8)) != 0 )
        {
          v19 = *(_QWORD *)(v18 + 16);
          goto LABEL_25;
        }
      }
      else
      {
        v23 = *(_DWORD *)v14;
        if ( (*(_DWORD *)v14 & 7) != 0 )
        {
          v24 = *(_QWORD *)(*(_QWORD *)v15 + 24LL);
          *(_QWORD *)v15 = v24;
          if ( v24 )
          {
            *(_QWORD *)(v14 + 24) = 0LL;
            *(_QWORD *)(v14 + 16) = v24 + 40;
            if ( (v23 & 1) != 0 )
            {
              v25 = v23 & 0xFFFFFFFE;
              goto LABEL_43;
            }
            if ( (v23 & 3) != 0 )
            {
              v25 = v23 & 0xFFFFFFFC;
LABEL_43:
              *(_DWORD *)v14 = v25;
            }
          }
          else
          {
            v37 = v23 & 0xFFFFFFF8;
            *(_DWORD *)v14 = v37;
            if ( (v37 & 8) != 0 && !(unsigned int)sub_18029D448(v14 + 32, v14 + 8, v5) )
            {
LABEL_84:
              *(_QWORD *)(v14 + 16) = *(_QWORD *)v15 + 40LL;
              *(_QWORD *)(v14 + 24) = 0LL;
            }
          }
        }
        else if ( (v23 & 8) != 0 )
        {
          if ( !(unsigned int)sub_18029D448(v14 + 32, v14 + 8, v5) )
            goto LABEL_84;
          *(_DWORD *)v14 &= ~8u;
        }
      }
    }
  }
  v38 = 0;
  if ( *v40 <= 0 )
    goto LABEL_32;
  v20 = 0LL;
  while ( 2 )
  {
    v21 = *(_QWORD *)(*((_QWORD *)v40 + 1) + v20);
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 72LL))(v21, &v47);
    if ( !--v47 )
    {
      v26 = *(_QWORD *)(a1 + 48);
      if ( v4->mkid.cb )
      {
        v43 = 0LL;
        v27 = sub_1800914A0(v26, &v4->mkid.cb);
        if ( !v27
          || (++*((_DWORD *)v27 + 2),
              (int)sub_180091210(
                     (__int64)(v27 + 1),
                     0,
                     (unsigned __int16 *)((char *)&v4->mkid.cb + v4->mkid.cb),
                     &v43,
                     0LL) < 0) )
        {
          v28 = -2147418113;
LABEL_49:
          if ( v28 >= 0 )
          {
            v29 = 0LL;
            v42[0] = a1 + 64;
            while ( 1 )
            {
              if ( v29 )
              {
                v29 = (_QWORD *)*v29;
              }
              else
              {
                if ( a1 == -64 )
                  goto LABEL_65;
                v29 = *(_QWORD **)(a1 + 64);
              }
              v42[1] = v29;
              if ( !v29 )
                goto LABEL_65;
              v30 = (int (__fastcall ***)(_QWORD, const IID *, __int64 *))v29[1];
              if ( v30 )
              {
                if ( v30 == (int (__fastcall ***)(_QWORD, const IID *, __int64 *))v21 )
                  break;
                v31 = *v30;
                v45 = 0LL;
                v43 = 0LL;
                if ( (*v31)(v30, &iid, &v45) >= 0 )
                {
                  v32 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v21)(v21, &iid, &v43);
                  if ( v32 >= 0 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
                  if ( v32 >= 0 && v45 == v43 )
                    break;
                }
              }
            }
            v33 = sub_1800406C8((__int64)v42);
            v34 = v33;
            if ( v33 )
            {
              v35 = v33[1];
              if ( v35 )
              {
                v33[1] = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
              }
              sub_18011498C(v34);
            }
LABEL_65:
            v2 = v38;
          }
          goto LABEL_30;
        }
        v26 = v43;
      }
      else
      {
        v43 = *(_QWORD *)(a1 + 48);
      }
      v28 = sub_18008AC28(v26, v21);
      goto LABEL_49;
    }
LABEL_30:
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 80LL))(v21, v47);
    ++v2;
    v20 += 8LL;
    v38 = v2;
    if ( v2 < *v40 )
      continue;
    break;
  }
  v14 = v39;
  v6 = v40;
LABEL_32:
  v22 = (_QWORD *)(v14 + 32);
  if ( *(_QWORD *)(v14 + 32) )
  {
    sub_180049370(
      *(LPVOID *)(v14 + 32),
      (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent,
      0LL);
    *v22 = 0LL;
    sub_180054C10(0LL);
    *v22 = 0LL;
  }
  sub_18011498C((LPVOID)v14);
LABEL_35:
  sub_180049370(v6, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
LABEL_36:
  CoTaskMemFree(v4);
}
