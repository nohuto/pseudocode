/*
 * XREFs of sub_1800434A0 @ 0x1800434A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A958 @ 0x18001A958 (sub_18001A958.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180113314 @ 0x180113314 (sub_180113314.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

int __fastcall sub_1800434A0(__int64 a1, unsigned int *a2, int a3, void (__cdecl *a4)(HWND, UINT, ULONG_PTR, LRESULT))
{
  void (__cdecl *lpResultCallBack)(HWND, UINT, ULONG_PTR, LRESULT); // r13
  int v7; // r14d
  int v8; // ebp
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  WPARAM *dwData; // r15
  WPARAM v13; // rsi
  int v14; // ebp
  unsigned __int16 *v15; // rdx
  unsigned int v16; // r14d
  __int64 v17; // rax
  int v18; // r8d
  unsigned int v19; // r13d
  unsigned __int16 *v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rax
  __int64 v23; // r12
  _DWORD *v24; // rax
  _DWORD *v25; // rbx
  char *v26; // r12
  _DWORD *v27; // rax
  _DWORD *v28; // rdx
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // eax
  int v32; // ecx
  unsigned __int16 *v33; // r14
  unsigned int v34; // ebp
  unsigned int v35; // r10d
  unsigned int v36; // r9d
  unsigned __int16 *v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // eax
  int v41; // ebx
  UINT v42; // edx
  __int64 v43; // rdx
  int v44; // r9d
  __int64 v45; // r10
  unsigned int v46; // r11d
  unsigned __int16 *v47; // r9
  __int64 v48; // r8
  unsigned int Size; // [rsp+34h] [rbp-94h]
  unsigned int Size_4; // [rsp+38h] [rbp-90h]
  unsigned int v54; // [rsp+48h] [rbp-80h]
  int v55; // [rsp+4Ch] [rbp-7Ch]
  unsigned int v56; // [rsp+50h] [rbp-78h]
  void *Src; // [rsp+58h] [rbp-70h]
  void *v58; // [rsp+60h] [rbp-68h]
  __int64 v59; // [rsp+68h] [rbp-60h]

  lpResultCallBack = a4;
  v7 = a3;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180113314(a1, &unk_180649CC0, *a2, *(unsigned int *)(a1 + 80));
  v8 = *(_DWORD *)(a1 + 80);
  v9 = *(_QWORD *)(a1 + 48);
  v55 = v8;
  Size_4 = *(_DWORD *)(a1 + 88);
  v10 = sub_180114470(24LL, &unk_180704D38);
  dwData = (WPARAM *)v10;
  if ( v10 )
  {
    v13 = 0LL;
    *(_QWORD *)v10 = 0LL;
    *(_QWORD *)(v10 + 16) = v9;
    *(_DWORD *)(v10 + 12) = v8;
    *(_DWORD *)(v10 + 8) = Size_4;
    v56 = a2[6];
    v58 = (void *)*((_QWORD *)a2 + 2);
    Src = (void *)*((_QWORD *)a2 + 1);
    v14 = *a2 & 0x7FFFFFFF;
    if ( v14 && ((v14 - 1) & v14) != 0 )
      goto LABEL_43;
    v15 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
    v16 = 0;
    if ( v15 )
    {
      v16 = 2;
      do
      {
        v17 = *v15;
        if ( !(_WORD)v17 )
          break;
        v16 += v17;
        v15 = (unsigned __int16 *)((char *)v15 + v17);
      }
      while ( v15 );
    }
    Size = 0;
    v18 = 0;
    v19 = (v16 + 7) & 0xFFFFFFF8;
    v20 = (unsigned __int16 *)*((_QWORD *)a2 + 2);
    if ( v20 )
    {
      v18 = 2;
      do
      {
        v43 = *v20;
        if ( !(_WORD)v43 )
          break;
        v18 += v43;
        v20 = (unsigned __int16 *)((char *)v20 + v43);
      }
      while ( v20 );
      Size = v18;
    }
    v21 = v19 + 48;
    if ( v19 >= 0xFFFFFFD0
      || (v54 = v18 + v21, v18 + v21 < v21)
      || (v22 = SHCORE_182(0LL, v18 + v21, Size_4), v59 = v22, (v23 = v22) == 0) )
    {
LABEL_42:
      v7 = a3;
      lpResultCallBack = a4;
LABEL_43:
      *dwData = v13;
      if ( *a2 == 0x4000000 && !*((_QWORD *)a2 + 1) )
      {
        sub_180547514();
        v13 = *dwData;
      }
      if ( v13 )
      {
        if ( v7 )
          sub_18001A958(*(_QWORD *)(a1 + 48), *(HWND *)(a1 + 24), 1);
        ++*(_DWORD *)(a1 + 100);
        v42 = *(_DWORD *)(a1 + 96);
        if ( !v42 )
          v42 = 1040;
        LODWORD(v10) = SendMessageCallbackW(
                         *(HWND *)(a1 + 24),
                         v42,
                         *dwData,
                         *(unsigned int *)(a1 + 88),
                         lpResultCallBack,
                         (ULONG_PTR)dwData);
        if ( !(_DWORD)v10 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, WPARAM *, _QWORD))lpResultCallBack)(
            *(_QWORD *)(a1 + 24),
            0LL,
            dwData,
            0LL);
          LODWORD(v10) = IsWindow(*(HWND *)(a1 + 24));
          if ( !(_DWORD)v10 )
            *(_DWORD *)(a1 + 40) = 1;
        }
      }
      else
      {
        LODWORD(v10) = sub_18011498C(dwData);
      }
      goto LABEL_52;
    }
    v24 = (_DWORD *)SHCORE_183(v22, Size_4, 1LL);
    v25 = v24;
    if ( !v24 )
      goto LABEL_78;
    v26 = (char *)(v24 + 12);
    v24[1] = v54;
    v24[2] = 48;
    *v24 = -86050082;
    v24[8] = v55;
    v24[3] = v14;
    v24[5] = v56;
    v24[4] = 0;
    v24[9] = Size_4;
    v24[10] = GetCurrentThreadId();
    if ( Src )
    {
      v25[6] = 48;
      memcpy(v26, Src, v16);
      v26 += v19;
    }
    if ( v58 )
    {
      v25[7] = (_DWORD)v26 - (_DWORD)v25;
      memcpy(v26, v58, Size);
    }
    SHCORE_186(v25);
    v23 = v59;
    v27 = (_DWORD *)SHCORE_183(v59, Size_4, 0LL);
    v28 = v27;
    if ( !v27 )
      goto LABEL_41;
    if ( *v27 != -86050082 )
      goto LABEL_77;
    v29 = v27[3];
    if ( v29 )
    {
      if ( ((v29 - 1) & v29) != 0 )
        goto LABEL_77;
    }
    if ( v28[2] != 48 )
      goto LABEL_77;
    v30 = v28[1];
    if ( v30 < 0x30 )
      goto LABEL_77;
    v31 = v28[6];
    v32 = 1;
    v33 = 0LL;
    if ( v31 )
    {
      if ( v31 == 48 && v30 > 0x30 )
      {
        v34 = 2;
        v35 = v30 - 48;
        v33 = (unsigned __int16 *)(v28 + 12);
        v36 = 2;
        v37 = (unsigned __int16 *)(v28 + 12);
        if ( v30 - 48 < 2 )
          goto LABEL_76;
        while ( 1 )
        {
          v38 = *v37;
          if ( (unsigned int)v38 < 2 || (unsigned int)v38 > v35 - v36 )
            break;
          v36 += v38;
          v37 = (unsigned __int16 *)((char *)v37 + v38);
          if ( v36 > v35 )
            goto LABEL_76;
        }
        if ( v36 > v35 || (_WORD)v38 )
LABEL_76:
          v32 = 0;
        else
          v32 = 1;
LABEL_36:
        v39 = (unsigned int)v28[7];
        v40 = 1;
        if ( (_DWORD)v39 )
        {
          if ( !v32 )
            goto LABEL_77;
          v44 = 0;
          if ( v33 )
          {
            v44 = 2;
            do
            {
              v45 = *v33;
              if ( !(_WORD)v45 )
                break;
              v44 += v45;
              v33 = (unsigned __int16 *)((char *)v33 + v45);
            }
            while ( v33 );
          }
          if ( v39 != ((v44 + 7) & 0xFFFFFFF8) + 48LL )
            goto LABEL_68;
          if ( (unsigned int)v39 >= v30 )
            goto LABEL_68;
          v46 = v30 - v39;
          v47 = (unsigned __int16 *)((char *)v28 + v39);
          if ( v46 < 2 )
            goto LABEL_68;
          while ( 1 )
          {
            v48 = *v47;
            if ( (unsigned int)v48 < 2 || (unsigned int)v48 > v46 - v34 )
              break;
            v34 += v48;
            v47 = (unsigned __int16 *)((char *)v47 + v48);
            if ( v34 > v46 )
              goto LABEL_68;
          }
          if ( v34 > v46 || (_WORD)v48 )
LABEL_68:
            v40 = 0;
          else
            v40 = 1;
        }
        if ( v32 && v40 )
        {
          v41 = 1;
          goto LABEL_40;
        }
LABEL_77:
        v41 = 0;
LABEL_40:
        SHCORE_186(v28);
        if ( v41 )
        {
LABEL_41:
          v13 = v59;
          goto LABEL_42;
        }
LABEL_78:
        SHCORE_187(v23, Size_4);
        goto LABEL_42;
      }
      v32 = 0;
    }
    v34 = 2;
    goto LABEL_36;
  }
LABEL_52:
  if ( (qword_180705B40 & 1) != 0 )
    LODWORD(v10) = sub_180085790(v11, &unk_18064A4E0);
  return v10;
}
