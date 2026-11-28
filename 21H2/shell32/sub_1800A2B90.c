/*
 * XREFs of sub_1800A2B90 @ 0x1800A2B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800A2EF0 @ 0x1800A2EF0 (sub_1800A2EF0.c)
 *     sub_1800A3070 @ 0x1800A3070 (sub_1800A3070.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1800A2B90(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4, char **a5)
{
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // rdx
  int v11; // esi
  __int64 v12; // rcx
  char *v13; // rdi
  void *v14; // rcx
  void *v15; // rcx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r15
  LPVOID v18; // rax
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rbp
  LPVOID v21; // rax
  unsigned __int64 v22; // rsi
  char *v23; // rax
  char *v24; // r9
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rax
  char *v27; // rdi
  char *v28; // rdx
  int v29; // r10d
  __int64 v30; // r8
  __int16 v31; // cx
  unsigned __int64 v32; // rsi
  int v34; // eax
  __int64 v35; // rdx
  const WCHAR *v36; // r8
  unsigned __int64 v37; // r9
  __int64 v38; // [rsp+20h] [rbp-98h]
  int v39; // [rsp+40h] [rbp-78h]
  PSID Sid; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v41[16]; // [rsp+50h] [rbp-68h] BYREF

  *a5 = 0LL;
  if ( (qword_180705B40 & 0x40000) != 0 )
    sub_180085790(a1, &stru_18064B190, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v41);
  v9 = -1LL;
  if ( (a4 & 0x20000000) == 0 )
    goto LABEL_59;
  *a5 = 0LL;
  a4 &= ~0x20000000u;
  v10 = *(const WCHAR **)(a1 + 56);
  v11 = -2147319765;
  if ( v10 )
  {
    if ( *(_QWORD *)(a1 + 64) )
    {
      if ( *(_QWORD *)(a1 + 80) )
      {
        v34 = *(_DWORD *)(a1 + 72);
        if ( v34 )
        {
          if ( (v34 & 0xEFFFFFF8) == 0
            && !StrCmpICW(a2, v10)
            && !StrCmpICW(a3, *(LPCWSTR *)(a1 + 64))
            && a4 == *(_DWORD *)(a1 + 72) )
          {
            v36 = *(const WCHAR **)(a1 + 80);
            v37 = -1LL;
            do
              ++v37;
            while ( v36[v37] );
            v11 = sub_180086AE0(a1, v35, v36, v37, v38, a5);
          }
        }
      }
    }
  }
  if ( v11 == -2147319765 )
  {
LABEL_59:
    if ( ConvertStringSidToSidW(a3, &Sid) || (v11 = sub_1800B4744(v12), v11 >= 0) )
    {
      v39 = sub_1800A3070((int)a1 - 8, (_DWORD)a2, (_DWORD)Sid, a4, (__int64)a5);
      v11 = v39;
      if ( v39 < 0 )
      {
LABEL_37:
        LocalFree(Sid);
        goto LABEL_38;
      }
      v13 = *a5;
      CoTaskMemFree(*(LPVOID *)(a1 + 56));
      v14 = *(void **)(a1 + 64);
      *(_QWORD *)(a1 + 56) = 0LL;
      CoTaskMemFree(v14);
      v15 = *(void **)(a1 + 80);
      *(_QWORD *)(a1 + 64) = 0LL;
      *(_DWORD *)(a1 + 72) = 0;
      CoTaskMemFree(v15);
      *(_QWORD *)(a1 + 80) = 0LL;
      v16 = -1LL;
      do
        ++v16;
      while ( a2[v16] );
      *(_QWORD *)(a1 + 56) = 0LL;
      v17 = v16 + 1;
      if ( v16 + 1 < v16 )
        goto LABEL_36;
      if ( !is_mul_ok(v17, 2uLL) )
        goto LABEL_36;
      v18 = CoTaskMemAlloc(2 * v17);
      *(_QWORD *)(a1 + 56) = v18;
      if ( !v18 )
        goto LABEL_36;
      sub_1800A2EF0((_DWORD)v18, v16 + 1, (_DWORD)a2, v16, 0LL, 0LL, 768);
      v19 = -1LL;
      do
        ++v19;
      while ( a3[v19] );
      v20 = v19 + 1;
      *(_QWORD *)(a1 + 64) = 0LL;
      if ( v19 + 1 < v19 )
        goto LABEL_36;
      if ( !is_mul_ok(v20, 2uLL) )
        goto LABEL_36;
      v21 = CoTaskMemAlloc(2 * v20);
      *(_QWORD *)(a1 + 64) = v21;
      if ( !v21 )
        goto LABEL_36;
      sub_1800A2EF0((_DWORD)v21, v19 + 1, (_DWORD)a3, v19, 0LL, 0LL, 768);
      do
        ++v9;
      while ( *(_WORD *)&v13[2 * v9] );
      v22 = v9 + 1;
      *(_QWORD *)(a1 + 80) = 0LL;
      if ( v9 + 1 < v9
        || !is_mul_ok(v22, 2uLL)
        || (v23 = (char *)CoTaskMemAlloc(2 * v22), *(_QWORD *)(a1 + 80) = v23, (v24 = v23) == 0LL) )
      {
LABEL_36:
        v11 = v39;
        goto LABEL_37;
      }
      if ( v22 > 0x7FFFFFFF )
        goto LABEL_56;
      if ( v9 < 0x7FFFFFFF )
      {
        if ( !v13 )
        {
          v13 = (char *)&pszStart;
          v9 = 0LL;
        }
        if ( v22 )
        {
          v25 = v9 - v22;
          v26 = v22;
          v27 = (char *)(v13 - v24);
          v28 = v24;
          v29 = 0;
          v30 = 0LL;
          while ( v26 + v25 )
          {
            v31 = *(_WORD *)&v27[(_QWORD)v28];
            if ( !v31 )
              break;
            *(_WORD *)v28 = v31;
            ++v30;
            v28 += 2;
            if ( !--v26 )
            {
              v28 -= 2;
              v29 = -2147024774;
              --v30;
              break;
            }
          }
          v32 = v22 - v30;
          *(_WORD *)v28 = 0;
          if ( v29 >= 0 && v32 > 1 && 2 * v32 > 2 )
            memset(&v24[2 * v30 + 2], 0, 2 * v32 - 2);
        }
        goto LABEL_35;
      }
      if ( v9 != -1LL )
LABEL_56:
        *(_WORD *)v23 = 0;
LABEL_35:
      *(_DWORD *)(a1 + 72) = a4;
      goto LABEL_36;
    }
  }
LABEL_38:
  if ( (qword_180705B40 & 0x40000) != 0 )
    sub_180085790(a1, &stru_18064BE70, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v41);
  return (unsigned int)v11;
}
