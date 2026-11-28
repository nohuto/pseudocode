/*
 * XREFs of sub_180099830 @ 0x180099830
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 * Callees:
 *     sub_18000FC84 @ 0x18000FC84 (sub_18000FC84.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180089930 @ 0x180089930 (sub_180089930.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_18008AC28 @ 0x18008AC28 (sub_18008AC28.c)
 *     sub_18008D200 @ 0x18008D200 (sub_18008D200.c)
 *     sub_18008D460 @ 0x18008D460 (sub_18008D460.c)
 *     sub_180090BD0 @ 0x180090BD0 (sub_180090BD0.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     sub_180097C9C @ 0x180097C9C (sub_180097C9C.c)
 *     sub_180099784 @ 0x180099784 (sub_180099784.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_18029D448 @ 0x18029D448 (sub_18029D448.c)
 *     sub_1802A16A4 @ 0x1802A16A4 (sub_1802A16A4.c)
 *     sub_1802A1820 @ 0x1802A1820 (sub_1802A1820.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180099830(__int64 a1, int a2, __int64 a3, int a4)
{
  WPARAM v5; // rsi
  unsigned int v8; // r13d
  unsigned int v9; // r15d
  __int64 **v10; // rax
  __int64 *v11; // rbx
  __int64 v12; // rsi
  int v13; // r14d
  unsigned __int16 *v14; // r12
  __int64 v15; // rcx
  int v16; // ebp
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v22; // rsi
  int v23; // ecx
  int v24; // eax
  __int64 *v25; // rsi
  __int64 v26; // rsi
  __int64 v27; // rsi
  int v28; // eax
  char *v29; // rbp
  __int64 v31; // rax
  unsigned int v32; // ecx
  void *v33; // rcx
  __int64 *v34; // rdi
  __int64 *v35; // rax
  __int64 *v36; // rcx
  HWND *v37; // rdi
  unsigned int v38; // ebx
  __int64 **v40; // [rsp+30h] [rbp-78h]
  HWND *v41; // [rsp+38h] [rbp-70h] BYREF
  __int64 v42; // [rsp+40h] [rbp-68h] BYREF
  char *v43; // [rsp+48h] [rbp-60h] BYREF
  __int64 v44; // [rsp+50h] [rbp-58h] BYREF

  v5 = (unsigned int)a3;
  v41 = (HWND *)a1;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180224E74(a1, &unk_18064B8E0, (unsigned int)a3);
  v8 = 0;
  v9 = 0;
  v10 = (__int64 **)(a1 + 72);
  v40 = (__int64 **)(a1 + 72);
  v11 = 0LL;
  do
  {
    if ( v11 )
    {
      v11 = (__int64 *)*v11;
    }
    else
    {
      if ( !v10 )
      {
LABEL_85:
        v37 = v41;
        goto LABEL_63;
      }
      v11 = *v10;
    }
    if ( !v11 )
      goto LABEL_85;
  }
  while ( *((_DWORD *)v11 + 22) != (_DWORD)v5 || *((_DWORD *)v11 + 24) != a4 );
  if ( a2 == 1033 && !*((_DWORD *)v11 + 26) )
    PostMessageW((HWND)v11[4], 0x40Bu, v5, 0LL);
  if ( *((_DWORD *)v41 + 23) )
  {
    *((_DWORD *)v11 + 12) = 1;
  }
  else
  {
    v12 = v11[7];
    v13 = *((_DWORD *)v11 + 23);
    v14 = (unsigned __int16 *)v11[2];
    v15 = *(_QWORD *)(v12 + 40);
    if ( !v15 )
      goto LABEL_18;
    if ( (int)sub_180091210(v15, 0, v14, &v42, 0LL) < 0 )
      v16 = -2147418113;
    else
      v16 = sub_18008AC28(v42, (__int64)(v11 + 1));
    if ( v13 )
      sub_180097C9C(v12, (char *)v14);
    if ( v16 >= 0 )
    {
      sub_18008D460(v12, v14);
      v12 = v11[7];
      v14 = (unsigned __int16 *)v11[2];
LABEL_18:
      v17 = *(_QWORD *)(v12 + 56);
      if ( v17 )
      {
        LODWORD(v43) = 7;
        v18 = sub_18008D200(v17, v14, (int *)&v43);
        if ( v18 )
        {
          v19 = sub_180114470(40LL, &unk_180704D38);
          v21 = v19;
          v44 = v19;
          if ( v19 )
          {
            *(_DWORD *)v19 = (_DWORD)v43;
            *(_QWORD *)(v19 + 8) = v18;
            *(_QWORD *)(v19 + 16) = 0LL;
            *(_QWORD *)(v19 + 32) = 0LL;
            *(_QWORD *)(v19 + 16) = v18 + 40;
            *(_QWORD *)(v19 + 24) = 0LL;
          }
          else
          {
            v21 = 0LL;
          }
          if ( v21 )
          {
            if ( (*(_BYTE *)v21 & 8) != 0 && (int)sub_1802A1820(v21 + 32, *(_QWORD *)(v21 + 8), v20) < 0 )
            {
              sub_18000FC84((char *)v21);
              goto LABEL_50;
            }
            while ( 2 )
            {
              v22 = *(_QWORD *)(v21 + 8);
              if ( v22 )
              {
LABEL_25:
                v23 = *(_DWORD *)v21;
                v24 = *(_DWORD *)v21 & 0x10000001;
                if ( (*(_DWORD *)v21 & 0xF) == 0 && v24 != 268435457 )
                  break;
                if ( v24 == 268435457 )
                {
                  v27 = *(_QWORD *)(v22 + 48);
                  *(_DWORD *)v21 = v23 & 0xEFFFFFFE;
                  goto LABEL_31;
                }
                v25 = *(__int64 **)(v21 + 24);
                if ( v25 || (v25 = *(__int64 **)(v21 + 16)) != 0LL )
                {
                  v26 = *v25;
                  *(_QWORD *)(v21 + 24) = v26;
                  if ( v26 )
                  {
                    if ( (v23 & *(_DWORD *)(v26 + 8)) != 0 )
                    {
                      v27 = *(_QWORD *)(v26 + 16);
LABEL_31:
                      if ( (*(_BYTE *)(v27 + 104) & 1) != 0 )
                      {
                        v28 = *(_DWORD *)(v27 + 80);
                        if ( !v28 )
                        {
                          v28 = 2 - ((sub_18008A1F8(0LL, *(_WORD **)(v27 + 8), v20, 0x40000000) & 0x40000000) != 0);
                          *(_DWORD *)(v27 + 80) = v28;
                        }
                        if ( v28 == 1 )
                        {
                          v43 = 0LL;
                          v29 = (char *)sub_180090BD0(0, v14, *(unsigned __int16 **)(v27 + 88), *(IMalloc **)(v27 + 8));
                          v43 = 0LL;
                          CoTaskMemFree(0LL);
                          v43 = v29;
                          if ( v29 )
                            sub_180097C9C(*(_QWORD *)(v27 + 48), v29);
                          CoTaskMemFree(v29);
                        }
                      }
                      if ( (*(_DWORD *)(v27 + 84))-- == 1 )
                      {
                        sub_180089930(*(_QWORD *)(v27 + 48), 2);
                        *(_DWORD *)(v27 + 40) = *(_DWORD *)(v27 + 112) == 0;
                      }
                      continue;
                    }
                    goto LABEL_46;
                  }
                }
                if ( (v23 & 7) != 0 )
                {
                  v31 = *(_QWORD *)(*(_QWORD *)(v21 + 8) + 24LL);
                  *(_QWORD *)(v21 + 8) = v31;
                  if ( v31 )
                  {
                    *(_QWORD *)(v21 + 16) = v31 + 40;
                    *(_QWORD *)(v21 + 24) = 0LL;
                    if ( (v23 & 1) != 0 )
                    {
                      *(_DWORD *)v21 = v23 & 0xFFFFFFFE;
                    }
                    else if ( (v23 & 3) != 0 )
                    {
                      *(_DWORD *)v21 = v23 & 0xFFFFFFFC;
                    }
LABEL_46:
                    v22 = *(_QWORD *)(v21 + 8);
                    if ( !v22 )
                      break;
                    goto LABEL_25;
                  }
                  v32 = v23 & 0xFFFFFFF8;
                  *(_DWORD *)v21 = v32;
                  if ( (v32 & 8) == 0 || (unsigned int)sub_18029D448(v21 + 32, v21 + 8, v20) )
                    goto LABEL_46;
                }
                else
                {
                  if ( (v23 & 8) == 0 )
                    goto LABEL_46;
                  if ( (unsigned int)sub_18029D448(v21 + 32, v21 + 8, v20) )
                  {
                    *(_DWORD *)v21 &= ~8u;
                    goto LABEL_46;
                  }
                }
                *(_QWORD *)(v21 + 16) = *(_QWORD *)(v21 + 8) + 40LL;
                *(_QWORD *)(v21 + 24) = 0LL;
                goto LABEL_46;
              }
              break;
            }
            v33 = *(void **)(v21 + 32);
            if ( v33 )
            {
              sub_180049370(v33, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
              *(_QWORD *)(v21 + 32) = 0LL;
              sub_180054C10(0LL);
              *(_QWORD *)(v21 + 32) = 0LL;
            }
            sub_18011498C((LPVOID)v21);
          }
        }
      }
LABEL_50:
      v9 = 1;
    }
    if ( v9 )
    {
      v34 = *v40;
      v35 = 0LL;
      if ( *v40 )
      {
        while ( v34 != v11 )
        {
          v35 = v34;
          v34 = (__int64 *)*v34;
          if ( !v34 )
            goto LABEL_62;
        }
        v36 = (__int64 *)*v11;
        if ( v35 )
          *v35 = (__int64)v36;
        else
          *v40 = v36;
        *v11 = 0LL;
        if ( v34 )
        {
          v34[1] = (__int64)off_1805BF050;
          sub_180099784((__int64)(v34 + 1));
          sub_18011498C(v34);
        }
      }
    }
  }
LABEL_62:
  v37 = v41;
  *((_DWORD *)v41 + 24) = 1;
  SetTimer(v37[3], 2uLL, 0x1F4u, 0LL);
LABEL_63:
  v38 = *((_DWORD *)v37 + 34);
  if ( v38 )
  {
    do
    {
      if ( (int)sub_1802A16A4(v37 + 16, v8, a3, &v41) >= 0 )
      {
        (*((void (__fastcall **)(HWND *))*v41 + 4))(v41);
        (*((void (__fastcall **)(HWND *))*v41 + 2))(v41);
      }
      ++v8;
    }
    while ( v8 < v38 );
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A970, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v44);
  return v9;
}
