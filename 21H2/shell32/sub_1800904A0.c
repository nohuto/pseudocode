/*
 * XREFs of sub_1800904A0 @ 0x1800904A0
 * Callers:
 *     sub_18008CE80 @ 0x18008CE80 (sub_18008CE80.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 *     sub_18010807C @ 0x18010807C (sub_18010807C.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_18004CC38 @ 0x18004CC38 (sub_18004CC38.c)
 *     sub_180064E8C @ 0x180064E8C (sub_180064E8C.c)
 *     sub_180089A60 @ 0x180089A60 (sub_180089A60.c)
 *     sub_18008CA8C @ 0x18008CA8C (sub_18008CA8C.c)
 *     sub_1800902C0 @ 0x1800902C0 (sub_1800902C0.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800904A0(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  int *v4; // rax
  int v5; // ecx
  int *v6; // rax
  int v7; // ecx
  int v8; // r14d
  __int64 v9; // rdx
  _DWORD *v10; // rsi
  int v11; // ecx
  unsigned __int16 *v12; // r13
  unsigned __int16 *v13; // rbp
  int v14; // eax
  __int64 v15; // rsi
  int v16; // edi
  __int64 v17; // rdi
  int v18; // r11d
  unsigned __int16 *v19; // rdx
  unsigned int v20; // r10d
  __int64 v21; // rax
  int v22; // r8d
  unsigned __int16 *v23; // rdx
  int v24; // r9d
  __int64 v25; // rcx
  int v26; // eax
  void **v27; // r13
  int v28; // eax
  __int64 v29; // rdi
  int v30; // eax
  int *v31; // rax
  int v32; // ecx
  __int64 v33; // rcx
  int v34; // edx
  int v35; // edx
  __int64 v36; // r10
  __int64 v37; // r8
  int v38; // edi
  __int64 v39; // rcx
  const ITEMIDLIST *v41; // rdi
  const ITEMIDLIST *v42; // rsi
  unsigned __int16 *v43; // rbp
  unsigned __int16 *v44; // r14
  int v45; // esi
  __int64 v46; // rcx
  int v47; // eax
  int v48; // eax
  int *v49; // rax
  int v50; // r9d
  __int64 v51; // rcx
  int v52; // eax
  unsigned int v53; // edi
  __int64 v54; // rdx
  const ITEMIDLIST *v55; // rcx
  unsigned int v56; // ebp
  __int64 v57; // rdx
  int v58; // [rsp+30h] [rbp-78h]
  int v59; // [rsp+34h] [rbp-74h]
  _DWORD *v60; // [rsp+38h] [rbp-70h]
  __int64 v61; // [rsp+40h] [rbp-68h]
  int v62; // [rsp+48h] [rbp-60h]
  __int64 v63; // [rsp+50h] [rbp-58h] BYREF
  __int64 v64; // [rsp+58h] [rbp-50h] BYREF
  __int64 v65; // [rsp+60h] [rbp-48h] BYREF

  v2 = (_QWORD *)a2;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 32));
  if ( (*(_DWORD *)a2 & 0x2381F) != 0
    && (*(_DWORD *)a2 & 0xC0581E0) == 0
    && ((v4 = *(int **)(a1 + 56)) == 0LL ? (v5 = 0) : (v5 = *v4),
        v5 >= *(_DWORD *)(a1 + 72) || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1)) )
  {
    v62 = 1;
    sub_180064E8C(v2);
    v49 = *(int **)(a1 + 56);
    v50 = *((_DWORD *)v2 + 6);
    if ( v49 )
    {
      v51 = *v49;
      if ( (_DWORD)v51 )
        v50 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v49 + 1) + 8 * v51 - 8) + 24LL);
    }
    v2 = sub_18008CA8C(4096, *(_WORD **)(a1 + 8), 0LL, v50, 0);
  }
  else
  {
    v62 = 0;
  }
  if ( !v2 )
    return 1LL;
  if ( !*(_DWORD *)(a1 + 32) && (*(_DWORD *)v2 & 0x80001000) == 0x1000 )
    sub_180089A60(*(_QWORD *)(a1 + 48), 5u, *(unsigned __int16 **)(a1 + 8), 1);
  v6 = *(int **)(a1 + 56);
  v59 = -1;
  v58 = 0;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  v8 = v7 - 1;
  v9 = 8LL * (v7 - 1);
  v61 = v9;
  while ( v8 >= 0 )
  {
    v10 = *(_DWORD **)(v9 + *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL));
    v60 = v10;
    if ( v2 == (_QWORD *)v10 )
    {
      v28 = 1;
      v59 = v8;
      v58 = 1;
    }
    else
    {
      v11 = *(_DWORD *)v2;
      if ( (*(_DWORD *)v2 & 0x6B81F) == 0 || ((*v10 ^ v11) & 0x7FFFFFFF) != 0 )
      {
LABEL_51:
        v27 = (void **)v10;
LABEL_39:
        if ( (((*(_DWORD *)v2 & 0x2381F) != 0) & !_bittest((const signed __int32 *)v2, 0x1Au)) != 0
          && *(_DWORD *)v27 == 4096 )
        {
          v47 = sub_18004CC38(v27[1], (void *)v2[1]);
          v9 = v61;
          if ( v47 )
          {
            v59 = -1;
            v58 = 1;
          }
        }
        else
        {
          v9 = v61;
        }
        v28 = v58;
        goto LABEL_43;
      }
      v12 = (unsigned __int16 *)v2[1];
      v13 = (unsigned __int16 *)*((_QWORD *)v10 + 1);
      if ( v12 && v13 )
      {
        if ( (v11 & 0xC0581E0) != 0 )
        {
          v53 = sub_180094E58(v2[1], 0LL);
          if ( v53 != (unsigned int)sub_180094E58(v13, v54) || memcmp(v12, v13, v53) )
            goto LABEL_51;
          v9 = v61;
        }
        else
        {
          v64 = 0LL;
          v14 = STORAGE_SHGetDesktopFolderWorker(&v64);
          v15 = v64;
          v16 = v14;
          if ( v14 >= 0 )
          {
            v17 = 0x10000000LL;
            if ( v12 == v13 )
            {
              v16 = 0;
            }
            else
            {
              v18 = 0;
              v19 = v12;
              v20 = 2;
              do
              {
                v21 = *v19;
                if ( !(_WORD)v21 )
                  break;
                v20 += v21;
                ++v18;
                v19 = (unsigned __int16 *)((char *)v19 + v21);
              }
              while ( v19 );
              v22 = 0;
              v23 = v13;
              v24 = 2;
              do
              {
                v25 = *v23;
                if ( !(_WORD)v25 )
                  break;
                v24 += v25;
                ++v22;
                v23 = (unsigned __int16 *)((char *)v23 + v25);
              }
              while ( v23 );
              if ( v20 == v24 && v18 == v22 && !memcmp(v12, v13, v20) )
              {
                v16 = 0;
              }
              else
              {
                if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))v15)(v15, &stru_18061F098, &v63) < 0 )
                  v17 = 0LL;
                else
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
                v26 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v15 + 56LL))(
                        v15,
                        v17,
                        v12,
                        v13);
                v15 = v64;
                v16 = v26;
              }
            }
          }
          if ( v15 )
          {
            v64 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          if ( v16 )
          {
LABEL_38:
            v27 = (void **)v60;
            goto LABEL_39;
          }
          v10 = v60;
          v9 = v61;
        }
      }
      else if ( v12 != v13 )
      {
        goto LABEL_51;
      }
      v41 = (const ITEMIDLIST *)v2[2];
      v42 = (const ITEMIDLIST *)*((_QWORD *)v10 + 2);
      if ( v41 && v42 )
      {
        v27 = (void **)v60;
        v55 = (const ITEMIDLIST *)v2[2];
        if ( (*v60 & 0xC0581E0) != 0 )
        {
          v56 = sub_180094E58(v55, 0LL);
          if ( v56 != (unsigned int)sub_180094E58(v42, v57) || memcmp(v41, v42, v56) )
            goto LABEL_39;
        }
        else if ( !ILIsEqual(v55, v42) )
        {
          goto LABEL_39;
        }
        v9 = v61;
      }
      else if ( v41 != v42 )
      {
        goto LABEL_38;
      }
      v28 = 1;
      v59 = v8;
      v58 = 1;
    }
LABEL_43:
    v9 -= 8LL;
    --v8;
    v61 = v9;
    if ( v28 )
      goto LABEL_44;
  }
  if ( !v58 )
    goto LABEL_53;
LABEL_44:
  if ( v59 == -1 )
    goto LABEL_66;
  v29 = sub_180047A80(*(_QWORD *)(a1 + 56), v59);
  if ( v29 )
  {
    if ( *(_DWORD *)(a1 + 32) )
    {
      v48 = *(_DWORD *)(a1 + 64);
      if ( v59 < v48 )
      {
        *(_DWORD *)(a1 + 64) = v48 - 1;
      }
      else if ( v59 == v48 )
      {
        *(_DWORD *)(a1 + 64) = 0;
        *(_DWORD *)(a1 + 32) = 0;
      }
    }
    v30 = *(_DWORD *)(a1 + 68);
    if ( v30 > 0 )
      *(_DWORD *)(a1 + 68) = v30 - 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 32), 0xFFFFFFFF) == 1 )
    {
      CoTaskMemFree(*(LPVOID *)(v29 + 8));
      CoTaskMemFree(*(LPVOID *)(v29 + 16));
      sub_18011498C((LPVOID)v29);
    }
  }
LABEL_53:
  if ( v62 || ((v31 = *(int **)(a1 + 56)) == 0LL ? (v32 = 0) : (v32 = *v31), v32 < 2 * *(_DWORD *)(a1 + 72) - 1) )
  {
    v33 = *(_QWORD *)(a1 + 56);
    if ( v33 )
      v34 = *(_DWORD *)v33;
    else
      v34 = 0;
    v35 = v34 - 1;
    if ( v35 >= 0 )
    {
      v36 = v35;
      v37 = *(_QWORD *)(v33 + 8) + 8LL * v35;
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)v37 + 24LL) <= *((_DWORD *)v2 + 6) )
          break;
        --v35;
        v37 -= 8LL;
        --v36;
      }
      while ( v36 >= 0 );
    }
    v38 = sub_18003EE20(v33, v35 + 1, (__int64)v2);
    if ( v38 != -1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v2 + 8);
      v39 = *(_QWORD *)(a1 + 48);
      *(_DWORD *)(v39 + 100) = 1;
      SetTimer(*(HWND *)(v39 + 24), 1uLL, 0x1F4u, 0LL);
      if ( *(_DWORD *)(a1 + 32) )
      {
        v52 = *(_DWORD *)(a1 + 64);
        if ( v38 <= v52 )
          *(_DWORD *)(a1 + 64) = v52 + 1;
      }
      else if ( (*(_DWORD *)v2 & 0x1000) != 0 )
      {
        v43 = (unsigned __int16 *)v2[1];
        v44 = *(unsigned __int16 **)(a1 + 8);
        v65 = 0LL;
        v45 = STORAGE_SHGetDesktopFolderWorker(&v65);
        if ( v45 >= 0 )
          v45 = sub_1800902C0(v65, 0x10000000LL, v44, v43, 0LL);
        v46 = v65;
        if ( v65 )
        {
          v65 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
        }
        if ( !v45 )
        {
          *(_DWORD *)(a1 + 32) = 1;
          *(_DWORD *)(a1 + 64) = v38;
        }
      }
    }
  }
  ++*(_DWORD *)(a1 + 68);
LABEL_66:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2 + 8, 0xFFFFFFFF) == 1 )
  {
    CoTaskMemFree((LPVOID)v2[1]);
    CoTaskMemFree((LPVOID)v2[2]);
    sub_18011498C(v2);
  }
  return 1LL;
}
