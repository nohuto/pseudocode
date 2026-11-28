/*
 * XREFs of sub_180099120 @ 0x180099120
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 * Callees:
 *     sub_1800197B8 @ 0x1800197B8 (sub_1800197B8.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_18008D6BC @ 0x18008D6BC (sub_18008D6BC.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_180090BD0 @ 0x180090BD0 (sub_180090BD0.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     sub_180097750 @ 0x180097750 (sub_180097750.c)
 *     sub_1800995E8 @ 0x1800995E8 (sub_1800995E8.c)
 *     sub_180113314 @ 0x180113314 (sub_180113314.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029D448 @ 0x18029D448 (sub_18029D448.c)
 *     sub_1802A16A4 @ 0x1802A16A4 (sub_1802A16A4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180099120(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // r8
  _DWORD *v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  ITEMIDLIST *v12; // rdi
  int v13; // r15d
  int v14; // r13d
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // r12
  __int64 v18; // rbx
  DWORD *v19; // rdx
  ITEMIDLIST *v20; // rax
  HWND v21; // rax
  int v22; // ecx
  _QWORD *v23; // rax
  unsigned int v24; // r13d
  __int64 v25; // rcx
  int v26; // eax
  void *v27; // rdi
  size_t v28; // r8
  ITEMIDLIST *v29; // r13
  unsigned int v30; // eax
  __int64 v31; // r15
  _QWORD *v32; // rdx
  _QWORD *v33; // rax
  unsigned int v34; // r12d
  __int64 v35; // r8
  HWND v36; // rdi
  __int64 i; // rbx
  int v38; // ecx
  int v39; // eax
  __int64 *v40; // rbx
  __int64 v41; // rbx
  __int64 v42; // rbx
  int v43; // eax
  LPITEMIDLIST v44; // r14
  __int64 v45; // rax
  unsigned int v46; // ecx
  void *v47; // rcx
  unsigned int v48; // ebx
  __int16 v50; // [rsp+40h] [rbp-78h]
  int v51; // [rsp+44h] [rbp-74h]
  void *v52; // [rsp+48h] [rbp-70h] BYREF
  __int64 v53; // [rsp+50h] [rbp-68h]
  int v54; // [rsp+58h] [rbp-60h]
  int v55; // [rsp+5Ch] [rbp-5Ch]
  void *Src; // [rsp+60h] [rbp-58h] BYREF
  HWND hWnd[2]; // [rsp+68h] [rbp-50h] BYREF

  v3 = a1;
  v53 = a1;
  v4 = 0;
  v5 = 0LL;
  v6 = SHCORE_183(a2, a3, 1LL);
  v8 = (_DWORD *)v6;
  if ( v6 )
  {
    if ( !(unsigned int)sub_1800995E8(v6) )
    {
LABEL_55:
      SHCORE_186(v8);
      goto LABEL_56;
    }
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v9, &stru_18064A5B0, v10, 1u, (PEVENT_DATA_DESCRIPTOR)hWnd);
    hWnd[0] = (HWND)(int)v8[3];
    v11 = (unsigned int)v8[9];
    if ( (_DWORD)v11 )
      v12 = (ITEMIDLIST *)((char *)v8 + v11);
    else
      v12 = 0LL;
    v13 = v8[8];
    LODWORD(v52) = v8[7];
    v14 = v8[6];
    v50 = v14;
    v55 = v8[5];
    v54 = v8[4];
    v15 = sub_180114470(112LL, &unk_180704D38);
    v17 = (_QWORD *)v15;
    if ( v15 )
    {
      *(_QWORD *)v15 = 0LL;
      v18 = v15 + 8;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_DWORD *)(v15 + 24) = 0;
      *(_QWORD *)(v15 + 40) = 0LL;
      *(_DWORD *)(v15 + 48) = 0;
      *(_QWORD *)(v15 + 56) = 0LL;
      *(_QWORD *)(v15 + 64) = 0LL;
      *(_QWORD *)(v15 + 72) = 0LL;
      *(_DWORD *)(v15 + 80) = 0;
      *(_QWORD *)(v15 + 8) = off_1805BF050;
      *(_DWORD *)(v15 + 92) = 0;
      v19 = (DWORD *)(v15 + 96);
      *(_DWORD *)(v15 + 96) = 0;
      *(_DWORD *)(v15 + 100) = 0;
      *(_DWORD *)(v15 + 108) = 0;
      v51 = 3;
      if ( !v12 || v13 )
        v51 = 7;
      v20 = (ITEMIDLIST *)&pidl;
      if ( v12 )
        v20 = v12;
      Src = v20;
      v21 = hWnd[0];
      *(HWND *)(v18 + 24) = hWnd[0];
      *(_DWORD *)(v18 + 96) = v54;
      *(_DWORD *)(v18 + 80) = v55;
      GetWindowThreadProcessId(v21, v19);
      *(_DWORD *)(v18 + 92) = v14;
      *(_DWORD *)(v18 + 84) = v14 & 1;
      *(_DWORD *)(v18 + 16) = (_DWORD)v52;
      *(_QWORD *)(v18 + 48) = v53;
      *(_DWORD *)(v18 + 36) = v13;
      v22 = 20;
      if ( !v13 )
        v22 = 10;
      *(_DWORD *)(v18 + 72) = v22;
      v23 = sub_180049F60(v22 + 1);
      *(_QWORD *)(v18 + 56) = v23;
      if ( v23 )
      {
        if ( Src )
        {
          v52 = 0LL;
          v24 = sub_180094E58(Src, 0LL);
          v26 = sub_18004867C(v25, 1, v24, &v52);
          v27 = v52;
          if ( v26 < 0 )
          {
            v29 = (ITEMIDLIST *)Src;
          }
          else
          {
            v28 = v24;
            v29 = (ITEMIDLIST *)Src;
            memcpy(v52, Src, v28);
          }
          *(_QWORD *)(v18 + 8) = v27;
          if ( v27 )
          {
            if ( !v13 || (v30 = 1, (v50 & 0x1000) == 0) )
              v30 = 0;
            v31 = v53;
            if ( (unsigned int)sub_18008EB50(v53, v51, v29, (_DWORD *)(v18 + 84), v30, 1, v18) )
            {
              v32 = (_QWORD *)(v31 + 72);
              v33 = *(_QWORD **)(v31 + 72);
              if ( (v50 & 0x2000) != 0 )
              {
                *v17 = v33;
              }
              else
              {
                for ( ; v33; v33 = (_QWORD *)*v33 )
                  v32 = v33;
              }
              *v32 = v17;
              v34 = *(_DWORD *)(v18 + 36);
              v16 = *(_QWORD *)(v31 + 56);
              if ( v16 && (int)sub_18008D6BC(v16, 7, &v29->mkid.cb, (char **)hWnd) >= 0 )
              {
                v36 = hWnd[0];
LABEL_28:
                for ( i = *((_QWORD *)v36 + 1); i; i = *((_QWORD *)v36 + 1) )
                {
                  v38 = *(_DWORD *)v36;
                  v39 = *(_DWORD *)v36 & 0x10000001;
                  if ( (*(_DWORD *)v36 & 0xF) == 0 && v39 != 268435457 )
                    break;
                  if ( v39 == 268435457 )
                  {
                    v42 = *(_QWORD *)(i + 48);
                    *(_DWORD *)v36 = v38 & 0xEFFFFFFE;
                    goto LABEL_35;
                  }
                  v40 = (__int64 *)*((_QWORD *)v36 + 3);
                  if ( (v40 || (v40 = (__int64 *)*((_QWORD *)v36 + 2)) != 0LL)
                    && (v41 = *v40, (*((_QWORD *)v36 + 3) = v41) != 0LL) )
                  {
                    if ( (v38 & *(_DWORD *)(v41 + 8)) != 0 )
                    {
                      v42 = *(_QWORD *)(v41 + 16);
LABEL_35:
                      *(_DWORD *)(v42 + 40) = 0;
                      if ( (*(_BYTE *)(v42 + 104) & 1) != 0 )
                      {
                        v43 = *(_DWORD *)(v42 + 80);
                        if ( !v43 )
                        {
                          v43 = 2 - ((sub_18008A1F8(0LL, *(_WORD **)(v42 + 8), v35, 0x40000000) & 0x40000000) != 0);
                          *(_DWORD *)(v42 + 80) = v43;
                        }
                        if ( v43 == 1 )
                        {
                          Src = 0LL;
                          v44 = sub_180090BD0(
                                  0,
                                  &v29->mkid.cb,
                                  *(unsigned __int16 **)(v42 + 88),
                                  *(IMalloc **)(v42 + 8));
                          Src = 0LL;
                          CoTaskMemFree(0LL);
                          Src = v44;
                          if ( v44 )
                            sub_180097750(*(_QWORD *)(v42 + 48), v44, v34, 0LL);
                          CoTaskMemFree(v44);
                        }
                      }
                      ++*(_DWORD *)(v42 + 84);
                      goto LABEL_28;
                    }
                  }
                  else
                  {
                    if ( (v38 & 7) == 0 )
                    {
                      if ( (v38 & 8) == 0 )
                        continue;
                      if ( (unsigned int)sub_18029D448(v36 + 8, v36 + 2, v35) )
                      {
                        *(_DWORD *)v36 &= ~8u;
                        continue;
                      }
LABEL_71:
                      *((_QWORD *)v36 + 2) = *((_QWORD *)v36 + 1) + 40LL;
                      *((_QWORD *)v36 + 3) = 0LL;
                      continue;
                    }
                    v45 = *(_QWORD *)(*((_QWORD *)v36 + 1) + 24LL);
                    *((_QWORD *)v36 + 1) = v45;
                    if ( v45 )
                    {
                      *((_QWORD *)v36 + 2) = v45 + 40;
                      *((_QWORD *)v36 + 3) = 0LL;
                      if ( (v38 & 1) != 0 )
                      {
                        *(_DWORD *)v36 = v38 & 0xFFFFFFFE;
                      }
                      else if ( (v38 & 3) != 0 )
                      {
                        *(_DWORD *)v36 = v38 & 0xFFFFFFFC;
                      }
                      continue;
                    }
                    v46 = v38 & 0xFFFFFFF8;
                    *(_DWORD *)v36 = v46;
                    if ( (v46 & 8) != 0 && !(unsigned int)sub_18029D448(v36 + 8, v36 + 2, v35) )
                      goto LABEL_71;
                  }
                }
                v47 = (void *)*((_QWORD *)v36 + 4);
                if ( v47 )
                {
                  sub_180049370(
                    v47,
                    (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent,
                    0LL);
                  *((_QWORD *)v36 + 4) = 0LL;
                  sub_180054C10(0LL);
                  *((_QWORD *)v36 + 4) = 0LL;
                }
                sub_18011498C(v36);
              }
              v5 = (unsigned int)v8[5];
              goto LABEL_52;
            }
          }
        }
        else
        {
          *(_QWORD *)(v18 + 8) = 0LL;
        }
      }
      sub_1800197B8(v17);
    }
LABEL_52:
    if ( (qword_180705B40 & 1) != 0 )
      sub_180113314(v16, &unk_18064B710, (unsigned int)v8[5], (unsigned int)v8[3]);
    v3 = v53;
    goto LABEL_55;
  }
LABEL_56:
  v48 = *(_DWORD *)(v3 + 136);
  if ( v48 )
  {
    do
    {
      if ( (int)sub_1802A16A4(v3 + 128, v4, v7, &Src) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)Src + 32LL))(Src);
        (*(void (__fastcall **)(void *))(*(_QWORD *)Src + 16LL))(Src);
      }
      ++v4;
    }
    while ( v4 < v48 );
  }
  return v5;
}
