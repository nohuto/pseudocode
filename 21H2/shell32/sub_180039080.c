/*
 * XREFs of sub_180039080 @ 0x180039080
 * Callers:
 *     pfnThreadProc @ 0x180038E90 (pfnThreadProc.c)
 * Callees:
 *     sub_180014434 @ 0x180014434 (sub_180014434.c)
 *     sub_180039680 @ 0x180039680 (sub_180039680.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A0A3C @ 0x1802A0A3C (sub_1802A0A3C.c)
 *     sub_1802A19E8 @ 0x1802A19E8 (sub_1802A19E8.c)
 *     sub_1802A30E8 @ 0x1802A30E8 (sub_1802A30E8.c)
 */

// Hidden C++ exception states: #wind=4
_DWORD *__fastcall sub_180039080(__int64 a1, __int64 a2)
{
  _DWORD *result; // rax
  _DWORD *v4; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int64 v6; // r8
  unsigned __int128 v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  char *v10; // r13
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r9
  __int64 v13; // rbx
  int v14; // r12d
  char *v15; // rax
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r12
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  __int64 v21; // rax
  unsigned int v22; // r12d
  unsigned __int64 i; // rbx
  __int64 v24; // rcx
  const void *v25; // rsi
  unsigned int v26; // r14d
  unsigned int v27; // ecx
  unsigned int *v28; // r13
  int v29; // ebx
  void *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // eax
  unsigned int v34; // r12d
  unsigned int v35; // r12d
  unsigned int v36; // esi
  unsigned int v37; // esi
  __int64 v38; // rcx
  __int64 v39; // rsi
  __int64 v40; // rsi
  unsigned int v41; // eax
  __int64 v42; // rax
  HANDLE EventW; // rax
  unsigned int v44; // ecx
  __int64 v45; // rcx
  HANDLE v46; // rax
  unsigned int v47; // [rsp+30h] [rbp-D0h]
  unsigned int v48; // [rsp+34h] [rbp-CCh]
  _DWORD *v49; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v51; // [rsp+50h] [rbp-B0h]
  unsigned int v52; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v53; // [rsp+60h] [rbp-A0h]
  __int64 v54; // [rsp+68h] [rbp-98h] BYREF
  const void **v55; // [rsp+70h] [rbp-90h]
  __int64 v56; // [rsp+78h] [rbp-88h]
  __int64 v57; // [rsp+80h] [rbp-80h]
  LPMALLOC ppMalloc; // [rsp+88h] [rbp-78h] BYREF
  __int64 v59; // [rsp+90h] [rbp-70h] BYREF
  char v60[8]; // [rsp+98h] [rbp-68h] BYREF
  char *v61; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v62; // [rsp+A8h] [rbp-58h]
  __int64 v63; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v64; // [rsp+B8h] [rbp-48h]
  __int64 v65; // [rsp+C0h] [rbp-40h]
  __int64 v66; // [rsp+C8h] [rbp-38h]
  tagMSG Msg; // [rsp+D0h] [rbp-30h] BYREF

  v56 = a1;
  result = (_DWORD *)sub_180049F60(50LL, a2);
  v4 = result;
  v49 = result;
  if ( !result )
    goto LABEL_122;
  ProcessHeap = GetProcessHeap();
  *(_QWORD *)&v7 = HeapAlloc(ProcessHeap, 8u, 0x240uLL);
  lpMem = (LPVOID)v7;
  *((_QWORD *)&v7 + 1) = 1LL;
  if ( (_QWORD)v7 )
  {
    *(_DWORD *)v7 = 1;
    *(_QWORD *)(v7 + 568) = 0LL;
  }
  else
  {
    *(_QWORD *)&v7 = 0LL;
    lpMem = 0LL;
  }
  if ( !(_QWORD)v7 )
    goto LABEL_121;
  v8 = (_QWORD *)(a1 + 64);
  v53 = (_QWORD *)(a1 + 64);
  v55 = (const void **)(v4 + 2);
  while ( 2 )
  {
    v47 = 0;
    while ( 2 )
    {
      *v4 = 0;
      v9 = 0LL;
      v10 = 0LL;
      v61 = 0LL;
      v11 = 0LL;
      v62 = 0LL;
      v63 = 0LL;
      v12 = 0LL;
      v64 = 0LL;
      while ( v9 )
      {
        v9 = (_QWORD *)*v9;
LABEL_10:
        if ( !v9 )
          goto LABEL_39;
        v13 = v9[1];
        v54 = v13;
        if ( v13 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, unsigned __int64))(*(_QWORD *)v13 + 8LL))(
            v13,
            *((_QWORD *)&v7 + 1),
            v6,
            v12);
          v12 = v64;
        }
        v14 = 0;
        if ( v11 != v12 )
          goto LABEL_14;
        v6 = v11 + 1;
        v14 = -2147024774;
        if ( v11 + 1 <= 0xFFFFFFFE )
        {
          v14 = 0;
          if ( v6 > v12 )
          {
            v7 = v12 * (unsigned __int128)2uLL;
            v65 = *((_QWORD *)&v7 + 1);
            v16 = 2 * v12;
            if ( !is_mul_ok(v12, 2uLL) )
            {
              v14 = -2147024362;
              goto LABEL_17;
            }
            if ( (unsigned __int64)v7 - v12 > 0x1000 )
              v16 = v12 + 4096;
            v17 = v11 + 1;
            if ( v6 <= v16 )
              v17 = v16;
            if ( v17 > 0xFFFFFFFE )
            {
              v16 = 4294967294LL;
            }
            else if ( v6 > v16 )
            {
              v16 = v11 + 1;
            }
            v7 = v16 * (unsigned __int128)8uLL;
            v66 = *((_QWORD *)&v7 + 1);
            v18 = 8 * v16;
            if ( is_mul_ok(v16, 8uLL) )
            {
              v10 = (char *)CoTaskMemRealloc(v10, v7);
              if ( !v10 )
              {
                v14 = -2147024882;
                v10 = v61;
                v12 = v64;
                goto LABEL_17;
              }
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v51 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v10);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                v6 = v51;
                if ( v51 > v18 )
                  memset(&v10[v18], 0, v51 - v18);
              }
              v14 = 0;
              v12 = v16;
              v64 = v16;
              v61 = v10;
            }
            else
            {
              v14 = -2147024362;
            }
          }
        }
        if ( v14 >= 0 )
        {
LABEL_14:
          v62 = ++v11;
          v15 = &v10[8 * v11 - 8];
          if ( v15 )
          {
            *(_QWORD *)v15 = 0LL;
            if ( v15 != (char *)&v54 )
            {
              *(_QWORD *)v15 = v13;
              v13 = 0LL;
              v54 = 0LL;
            }
          }
        }
LABEL_17:
        if ( v13 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, unsigned __int64))(*(_QWORD *)v13 + 16LL))(
            v13,
            *((_QWORD *)&v7 + 1),
            v6,
            v12);
          v12 = v64;
        }
        if ( v14 < 0 )
          goto LABEL_47;
        v8 = v53;
      }
      if ( v8 )
      {
        v9 = (_QWORD *)*v8;
        goto LABEL_10;
      }
LABEL_39:
      v19 = 0;
      if ( v11 )
      {
        *(_QWORD *)&v7 = 0LL;
        do
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, char *, unsigned __int64))(**(_QWORD **)&v10[8 * v7] + 32LL))(
            *(_QWORD *)&v10[8 * v7],
            0LL,
            v60,
            v12);
          *(_QWORD *)&v7 = ++v19;
        }
        while ( v19 < v11 );
      }
      v20 = 0;
      if ( v11 )
      {
        v21 = 0LL;
        do
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *, unsigned __int64))(**(_QWORD **)&v10[8 * v21] + 32LL))(
                 *(_QWORD *)&v10[8 * v21],
                 1LL,
                 &v59,
                 v12) >= 0 )
            sub_18003EE20(v4, 0x7FFFFFFFLL, v59);
          v21 = ++v20;
        }
        while ( v20 < v11 );
      }
LABEL_47:
      v22 = *v4;
      v48 = *v4;
      if ( v10 )
      {
        for ( i = 0LL; i < v11; ++i )
        {
          v24 = *(_QWORD *)&v10[8 * i];
          if ( v24 )
          {
            *(_QWORD *)&v10[8 * i] = 0LL;
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 16LL))(v24, *((_QWORD *)&v7 + 1));
          }
        }
        CoTaskMemFree(v10);
      }
      v25 = *v55;
      v26 = -1;
      v27 = 0;
      if ( v22 > 0x3F )
      {
        DWORD2(v7) = (68174085 * (unsigned __int64)v22) >> 32;
        v44 = v22 + 2 * (v22 / 0x3F);
        if ( v44 >= 0x13B )
        {
          v27 = 5;
        }
        else
        {
          DWORD2(v7) = (68174085 * (unsigned __int64)v44) >> 32;
          v27 = v44 / 0x3F;
        }
      }
      v28 = (unsigned int *)lpMem;
      *((_DWORD *)lpMem + 130) = v27;
      if ( !v27 || (v29 = sub_1802A30E8(v28, *((_QWORD *)&v7 + 1), v6, v12), v29 >= 0) )
      {
        v29 = 0;
        v30 = (void *)*((_QWORD *)v28 + 64);
        if ( v30 )
        {
          if ( ResetEvent(v30) )
            goto LABEL_57;
          goto LABEL_101;
        }
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        *((_QWORD *)v28 + 64) = EventW;
        if ( EventW )
        {
          v29 = 0;
          goto LABEL_58;
        }
LABEL_101:
        v29 = sub_1800B4744(v31);
LABEL_57:
        if ( v29 >= 0 )
        {
LABEL_58:
          v32 = v28[130];
          v33 = v22;
          if ( (_DWORD)v32 )
            v33 = 63;
          v28[1] = v33;
          memcpy(&v28[2 * v32 + 2], v25, 8LL * (unsigned int)(v33 - v32));
          v34 = v28[130];
          v51 = (unsigned __int64)v25 + 8 * (v28[1] - v34);
          v35 = v48 + v34 - v28[1];
          v36 = 0;
          do
          {
            if ( v36 >= v28[130] )
              break;
            v45 = *(_QWORD *)&v28[2 * v36 + 132];
            if ( v45 )
              goto LABEL_108;
            v46 = GetProcessHeap();
            *(_QWORD *)&v7 = HeapAlloc(v46, 8u, 0x258uLL);
            v45 = v7;
            v57 = v7;
            if ( (_QWORD)v7 )
            {
              *(_QWORD *)(v7 + 40) = 1LL;
              *(_DWORD *)(v7 + 48) = 0;
              *(_QWORD *)(v7 + 56) = 0LL;
              *(_DWORD *)(v7 + 64) = 0;
              *(_QWORD *)v7 = off_1805D9C40;
              *(_QWORD *)(v7 + 8) = off_1805D9C20;
              *(_QWORD *)(v7 + 16) = off_1805D9CE8;
              *(_QWORD *)(v7 + 24) = off_1805D9CC8;
              *(_QWORD *)(v7 + 32) = off_1805D9C00;
              *(_DWORD *)(v7 + 584) = -1;
            }
            else
            {
              v45 = 0LL;
            }
            *(_QWORD *)&v28[2 * v36 + 132] = v45;
            if ( v45 )
            {
LABEL_108:
              v29 = sub_1802A19E8(v45, *((_QWORD *)v28 + 64), v35, v51, &v28[2 * v36 + 2], &v52);
              if ( v29 >= 0 )
              {
                v51 += 8LL * v52;
                v35 -= v52;
              }
            }
            else
            {
              v29 = -2147024882;
            }
            ++v36;
          }
          while ( v29 >= 0 );
          v4 = v49;
          v22 = v48;
          v28 = (unsigned int *)lpMem;
        }
      }
      v37 = 0;
      if ( v29 >= 0 )
      {
        while ( v37 < v28[130] )
        {
          v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, int))(**((_QWORD **)v28 + 71) + 24LL))(
                  *((_QWORD *)v28 + 71),
                  *(_QWORD *)&v28[2 * v37++ + 132],
                  &unk_180628F70,
                  -1LL,
                  0x10000000);
          if ( v29 < 0 )
            goto LABEL_69;
        }
        LODWORD(v7) = MsgWaitForMultipleObjectsEx(v28[1], (const HANDLE *)v28 + 1, 0xFFFFFFFF, 0x1CFFu, 2u);
        v39 = (unsigned int)v7;
        if ( (_DWORD)v7 == -1 )
        {
          v29 = sub_1800B4744(v38);
          if ( v29 >= 0 )
            goto LABEL_67;
        }
        else if ( (_DWORD)v7 == 192 )
        {
          v29 = 1;
        }
        else
        {
LABEL_67:
          v29 = 0;
          if ( (_DWORD)v39 == v28[1] )
          {
            v26 = v22;
          }
          else if ( (unsigned int)v39 >= v28[1] )
          {
            v29 = (unsigned int)v39 < 0xBF;
          }
          else
          {
            v41 = v28[130];
            if ( (unsigned int)v39 < v41 )
            {
              _mm_lfence();
              *((_QWORD *)&v7 + 1) = 62 * (_DWORD)v39 + *(_DWORD *)(*(_QWORD *)&v28[2 * v39 + 132] + 584LL) - v28[130];
              v26 = DWORD2(v7) + v28[1] - 1;
              v4 = v49;
            }
            else
            {
              v26 = v39 - v41;
            }
          }
        }
      }
LABEL_69:
      if ( *((_QWORD *)v28 + 71) )
      {
        SetEvent(*((HANDLE *)v28 + 64));
        (*(void (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)v28 + 71) + 32LL))(
          *((_QWORD *)v28 + 71),
          &unk_180628F70,
          -1LL,
          1LL);
      }
      if ( v29 < 0 )
      {
        ++v47;
        v8 = v53;
        if ( v47 > 0xA )
          goto LABEL_119;
        continue;
      }
      break;
    }
    v40 = v56;
    if ( !*(_BYTE *)(v56 + 104) )
    {
      SetTimer(*(HWND *)(v56 + 24), 3uLL, 0x493E0u, 0LL);
      *(_BYTE *)(v40 + 104) = 1;
    }
    if ( v29 )
      goto LABEL_77;
    if ( v26 != v22 )
    {
      if ( v26 < v22 )
      {
        v42 = sub_180049680(v4, v26);
        sub_180039680(v40, v42);
      }
LABEL_77:
      v8 = v53;
      continue;
    }
    break;
  }
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    goto LABEL_77;
  while ( Msg.message != 18 )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      goto LABEL_77;
  }
LABEL_119:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28, 0xFFFFFFFF) == 1 )
    sub_1802A0A3C(v28);
LABEL_121:
  result = (_DWORD *)sub_180014434((void **)&v49);
  v4 = v49;
LABEL_122:
  if ( v4 )
    return (_DWORD *)sub_180014434((void **)&v49);
  return result;
}
