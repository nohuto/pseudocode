/*
 * XREFs of sub_18008D930 @ 0x18008D930
 * Callers:
 *     sub_18008CC14 @ 0x18008CC14 (sub_18008CC14.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 * Callees:
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     sub_180044DB8 @ 0x180044DB8 (sub_180044DB8.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18008AC28 @ 0x18008AC28 (sub_18008AC28.c)
 *     sub_18008D800 @ 0x18008D800 (sub_18008D800.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     sub_1800914A0 @ 0x1800914A0 (sub_1800914A0.c)
 *     sub_180094660 @ 0x180094660 (sub_180094660.c)
 *     sub_1800D8AE8 @ 0x1800D8AE8 (sub_1800D8AE8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B404 @ 0x18029B404 (sub_18029B404.c)
 */

__int64 __fastcall sub_18008D930(__int64 a1, int (__fastcall ***a2)(__int64, void *, __int64 *), int a3)
{
  __int64 result; // rax
  int (__fastcall **v7)(__int64, void *, __int64 *); // rax
  int v8; // ebx
  unsigned __int16 *v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rbx
  int v12; // r14d
  __int64 v13; // rax
  int v14; // eax
  int v15; // ebx
  __int64 *v16; // r15
  const ITEMIDLIST *v17; // r12
  __int64 v18; // r14
  _DWORD *v19; // rbx
  int v20; // esi
  unsigned __int16 *v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  _WORD *v25; // rax
  __int64 *v26; // rcx
  int v27; // eax
  int v28; // ebx
  __int64 v29; // rax
  LPITEMIDLIST v30; // rax
  __int64 *v31; // [rsp+30h] [rbp-39h] BYREF
  __int64 v32; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  __int64 v34; // [rsp+48h] [rbp-21h] BYREF
  __int64 *v35; // [rsp+50h] [rbp-19h] BYREF
  __int64 v36; // [rsp+58h] [rbp-11h] BYREF
  int v37; // [rsp+60h] [rbp-9h] BYREF
  __int64 v38; // [rsp+68h] [rbp-1h]
  __int64 v39; // [rsp+70h] [rbp+7h]
  __int64 v40; // [rsp+78h] [rbp+Fh]
  LPVOID lpMem; // [rsp+80h] [rbp+17h]

  result = ((__int64 (__fastcall *)(__int64, __int64, __int64 **))(*a2)[6])((__int64)a2, 0x20000000LL, &v31);
  if ( (_DWORD)v31 )
  {
    result = ((__int64 (__fastcall *)(int (__fastcall ***)(__int64, void *, __int64 *), _QWORD, void *, void *, __int64 *))(*a2)[3])(
               a2,
               0LL,
               &unk_18061F088,
               &unk_18061F068,
               &v36);
    if ( (int)result >= 0 )
    {
      v7 = *a2;
      pv = 0LL;
      if ( (*v7)((__int64)a2, &unk_18061F078, &v32) < 0 )
      {
        if ( (**a2)((__int64)a2, &unk_18061F038, (__int64 *)&v31) < 0 )
        {
          if ( (**a2)((__int64)a2, (void *)&stru_180620D60, (__int64 *)&v35) < 0 )
          {
LABEL_63:
            if ( (int)sub_1800D8AE8(a2, &unk_18061F078, &v34) < 0 )
              return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
            v28 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v34 + 40LL))(v34, &pv);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
            if ( v28 < 0 )
              return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
LABEL_6:
            v9 = (unsigned __int16 *)pv;
            v10 = 0LL;
            v11 = *(_QWORD *)(a1 + 40);
            v12 = 268435457;
            v34 = 0LL;
            if ( pv && *(_WORD *)pv )
            {
              v32 = 0LL;
              v13 = sub_1800914A0(v11, pv);
              if ( v13 )
              {
                ++*(_DWORD *)(v13 + 8);
                v9 = (unsigned __int16 *)((char *)v9 + *v9);
                if ( (int)sub_180091210((int)v13 + 8, 0, (_DWORD)v9, (unsigned int)&v32, (__int64)&v31) >= 0 )
                {
                  v14 = (int)v31;
                  v11 = v32;
                  goto LABEL_11;
                }
              }
              v32 = v11;
              v25 = (unsigned __int16 *)((char *)v9 + *v9);
              if ( v25 && *v25 )
                v14 = 4;
              else
                v14 = 6;
            }
            else
            {
              v32 = v11;
              v14 = 15;
            }
            LODWORD(v31) = v14;
LABEL_11:
            if ( (v14 & 0x10000001) != 0 )
            {
              v12 = v14 & 1 | 0x10000000;
            }
            else
            {
              v11 = 0LL;
              v32 = 0LL;
            }
            if ( !v11 )
            {
LABEL_18:
              if ( !a3 )
              {
LABEL_32:
                if ( v10 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
                CoTaskMemFree(pv);
                return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
              }
LABEL_19:
              if ( (*(int (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v36 + 24LL))(v36, &v31) < 0 )
                CShellItemArray_CreateInstance(0LL, &stru_18061F048, &v31);
              v16 = v31;
              if ( !v31 )
                goto LABEL_30;
              v17 = (const ITEMIDLIST *)pv;
              v18 = *(_QWORD *)(a1 + 40);
              if ( !pv || !*(_WORD *)pv )
                goto LABEL_28;
              v34 = 0LL;
              v19 = (_DWORD *)sub_1800914A0(v18, pv);
              if ( v19 )
              {
LABEL_25:
                ++v19[2];
                v20 = sub_180091210((int)v19 + 8, 1, (unsigned int)v17 + v17->mkid.cb, (unsigned int)&v34, 0LL);
LABEL_26:
                if ( v20 < 0 )
                {
LABEL_29:
                  sub_180094660(a1, pv, v10, v31);
                  v16 = v31;
LABEL_30:
                  v31 = 0LL;
                  if ( v16 )
                    (*(void (__fastcall **)(__int64 *))(*v16 + 16))(v16);
                  goto LABEL_32;
                }
                v18 = v34;
LABEL_28:
                *(_QWORD *)(v18 + 48) = v16;
                (*(void (__fastcall **)(__int64 *))(*v31 + 8))(v31);
                goto LABEL_29;
              }
              v20 = sub_180044DB8(v18);
              if ( v20 < 0 )
                goto LABEL_29;
              v29 = sub_180114470(64LL, &unk_180704D38);
              v19 = (_DWORD *)v29;
              if ( v29 )
              {
                *(_QWORD *)v29 = 0LL;
                *(_OWORD *)(v29 + 8) = 0LL;
                *(_OWORD *)(v29 + 24) = 0LL;
                *(_OWORD *)(v29 + 40) = 0LL;
                *(_QWORD *)(v29 + 56) = 0LL;
              }
              else
              {
                v19 = 0LL;
              }
              if ( v19 )
              {
                v30 = ILCloneFirst(v17);
                *((_QWORD *)v19 + 2) = v30;
                *((_QWORD *)v19 + 4) = v18;
                if ( v30 )
                {
                  *(_QWORD *)v19 = *(_QWORD *)(v18 + 32);
                  *(_QWORD *)(v18 + 32) = v19;
                  goto LABEL_76;
                }
                sub_18029B404(v19);
                v19 = 0LL;
              }
              v20 = -2147024882;
LABEL_76:
              if ( !v19 )
                goto LABEL_26;
              goto LABEL_25;
            }
            v37 = v12;
            v39 = v11 + 40;
            v38 = v11;
            lpMem = 0LL;
            v40 = 0LL;
            v15 = sub_18008D800((unsigned int *)&v37, &v34);
            if ( lpMem )
            {
              sub_180049370(
                lpMem,
                (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent,
                0LL);
              sub_180054C10(0LL);
            }
            v10 = v34;
            if ( v15 < 0 )
            {
LABEL_45:
              if ( v10 )
                goto LABEL_19;
              goto LABEL_18;
            }
            if ( !v34 )
              goto LABEL_18;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 8LL))(v34);
            v21 = (unsigned __int16 *)pv;
            v22 = *(_QWORD *)(a1 + 40);
            if ( pv && *(_WORD *)pv )
            {
              v32 = 0LL;
              v23 = sub_1800914A0(v22, pv);
              if ( !v23
                || (++*(_DWORD *)(v23 + 8),
                    (int)sub_180091210((int)v23 + 8, 0, (unsigned int)v21 + *v21, (unsigned int)&v32, 0LL) < 0) )
              {
                v24 = -2147418113;
LABEL_43:
                if ( v24 >= 0 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
                goto LABEL_45;
              }
              v22 = v32;
            }
            else
            {
              v32 = *(_QWORD *)(a1 + 40);
            }
            v24 = sub_18008AC28(v22, v10);
            goto LABEL_43;
          }
          v27 = sub_18004A644(v35, 14, (LPITEMIDLIST *)&pv);
          v26 = v35;
          v8 = v27;
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(*v31 + 40))(v31, &pv);
          if ( v8 >= 0 && !pv )
            v8 = -2147024894;
          v26 = v31;
        }
        (*(void (__fastcall **)(__int64 *))(*v26 + 16))(v26);
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v32 + 40LL))(v32, &pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      if ( v8 >= 0 )
        goto LABEL_6;
      goto LABEL_63;
    }
  }
  return result;
}
