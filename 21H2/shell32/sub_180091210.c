/*
 * XREFs of sub_180091210 @ 0x180091210
 * Callers:
 *     sub_180044578 @ 0x180044578 (sub_180044578.c)
 *     sub_180089A60 @ 0x180089A60 (sub_180089A60.c)
 *     sub_18008A09C @ 0x18008A09C (sub_18008A09C.c)
 *     sub_18008D200 @ 0x18008D200 (sub_18008D200.c)
 *     sub_18008D2E0 @ 0x18008D2E0 (sub_18008D2E0.c)
 *     sub_18008D460 @ 0x18008D460 (sub_18008D460.c)
 *     sub_18008D6BC @ 0x18008D6BC (sub_18008D6BC.c)
 *     sub_18008D930 @ 0x18008D930 (sub_18008D930.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     sub_180097750 @ 0x180097750 (sub_180097750.c)
 *     sub_180097C9C @ 0x180097C9C (sub_180097C9C.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 *     sub_18029B53C @ 0x18029B53C (sub_18029B53C.c)
 * Callees:
 *     sub_180044DB8 @ 0x180044DB8 (sub_180044DB8.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     sub_1800914A0 @ 0x1800914A0 (sub_1800914A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B404 @ 0x18029B404 (sub_18029B404.c)
 */

__int64 __fastcall sub_180091210(__int64 a1, int a2, unsigned __int16 *a3, _QWORD *a4, int *a5)
{
  unsigned __int16 *v6; // rbx
  int v9; // edi
  _QWORD *v10; // rsi
  __int64 result; // rax
  _WORD *v12; // rax
  int v13; // eax
  _QWORD *v14; // rax
  char *v15; // rdi
  SIZE_T v16; // rcx
  __int64 v17; // rax
  LPMALLOC v18; // rdx
  int v19; // eax
  __int64 Size; // [rsp+30h] [rbp-78h]
  size_t Sizea; // [rsp+30h] [rbp-78h]
  unsigned int v22; // [rsp+38h] [rbp-70h]
  char *v23; // [rsp+40h] [rbp-68h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-60h] BYREF

  v6 = a3;
  v9 = -2147467259;
  if ( !a3 || !*a3 )
  {
    *a4 = a1;
    if ( a5 )
      *a5 = 15;
    return 0LL;
  }
  *a4 = 0LL;
  v10 = (_QWORD *)sub_1800914A0(a1, a3);
  if ( v10 )
    goto LABEL_4;
  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 16) )
      goto LABEL_17;
    v17 = *(_QWORD *)(a1 + 24);
    Sizea = v17;
    if ( v17 )
    {
      ppMalloc = *(LPMALLOC *)(a1 + 8);
      v9 = sub_180044DB8(v17);
      if ( v9 < 0 )
      {
LABEL_29:
        if ( v9 < 0 )
          goto LABEL_34;
        ++*(_DWORD *)a1;
LABEL_17:
        v14 = (_QWORD *)sub_180114470(64LL, &unk_180704D38);
        v10 = v14;
        if ( v14 )
        {
          *v14 = 0LL;
          v15 = 0LL;
          v14[1] = 0LL;
          v14[2] = 0LL;
          v14[3] = 0LL;
          v14[4] = 0LL;
          v14[7] = 0LL;
          v14[5] = 0LL;
          v14[6] = 0LL;
          v22 = *v6;
          v16 = v22 + 2;
          if ( (unsigned int)v16 >= v22 )
          {
            v23 = (char *)CoTaskMemAlloc(v16);
            v15 = v23;
            if ( v23 )
            {
              Size = 0LL;
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                Size = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v23);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              }
              memset(v23, 0, Size);
              memcpy(v23, v6, v22);
              *(_WORD *)&v23[v22] = 0;
              v15 = v23;
            }
          }
          v10[2] = v15;
          v10[4] = a1;
          if ( v15 )
          {
            *v10 = *(_QWORD *)(a1 + 32);
            *(_QWORD *)(a1 + 32) = v10;
LABEL_4:
            ++*((_DWORD *)v10 + 2);
            v6 = (unsigned __int16 *)((char *)v6 + *v6);
            result = sub_180091210((int)v10 + 8, a2, (_DWORD)v6, (_DWORD)a4, (__int64)a5);
            v9 = result;
            if ( (int)result >= 0 )
              return result;
LABEL_34:
            if ( a2 )
              return (unsigned int)v9;
            goto LABEL_10;
          }
          sub_18029B404(v10);
        }
        v9 = -2147024882;
        goto LABEL_34;
      }
      v18 = ppMalloc;
      ++*(_DWORD *)Sizea;
      v19 = (*(__int64 (__fastcall **)(_QWORD, LPMALLOC, _QWORD, const IID *, __int64))(**(_QWORD **)(Sizea + 16) + 40LL))(
              *(_QWORD *)(Sizea + 16),
              v18,
              0LL,
              &stru_18061F0F8,
              a1 + 16);
    }
    else
    {
      v19 = STORAGE_SHGetDesktopFolderWorker(a1 + 16);
    }
    v9 = v19;
    goto LABEL_29;
  }
LABEL_10:
  if ( !a5 )
    return (unsigned int)v9;
  *a4 = a1;
  v12 = (unsigned __int16 *)((char *)v6 + *v6);
  if ( v12 && *v12 )
    v13 = 4;
  else
    v13 = 6;
  *a5 = v13;
  return 1LL;
}
