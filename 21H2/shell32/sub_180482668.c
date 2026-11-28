/*
 * XREFs of sub_180482668 @ 0x180482668
 * Callers:
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18006A688 @ 0x18006A688 (sub_18006A688.c)
 *     sub_18010FFE0 @ 0x18010FFE0 (sub_18010FFE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B45C8 @ 0x1802B45C8 (sub_1802B45C8.c)
 *     sub_1802B4624 @ 0x1802B4624 (sub_1802B4624.c)
 *     sub_18045AA14 @ 0x18045AA14 (sub_18045AA14.c)
 *     sub_18047FED8 @ 0x18047FED8 (sub_18047FED8.c)
 *     sub_18047FF6C @ 0x18047FF6C (sub_18047FF6C.c)
 *     sub_180480290 @ 0x180480290 (sub_180480290.c)
 *     sub_180480614 @ 0x180480614 (sub_180480614.c)
 *     sub_1804814D0 @ 0x1804814D0 (sub_1804814D0.c)
 *     sub_180481CFC @ 0x180481CFC (sub_180481CFC.c)
 *     sub_180482AC4 @ 0x180482AC4 (sub_180482AC4.c)
 *     sub_1804831D8 @ 0x1804831D8 (sub_1804831D8.c)
 *     sub_180483460 @ 0x180483460 (sub_180483460.c)
 *     sub_1804834C0 @ 0x1804834C0 (sub_1804834C0.c)
 *     sub_1804835E8 @ 0x1804835E8 (sub_1804835E8.c)
 *     sub_180483734 @ 0x180483734 (sub_180483734.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180482668(__int64 a1, IShellFolder *a2, int a3)
{
  IShellFolder *v3; // r12
  int v5; // r14d
  int v6; // esi
  _DWORD *v7; // rdi
  int v8; // eax
  volatile signed __int32 *v9; // rbx
  int v10; // eax
  int *v11; // rbx
  signed int v12; // r13d
  signed int i; // r12d
  __int64 *v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  int *v19; // rax
  int v20; // ecx
  int *v21; // rcx
  int v22; // edx
  _BYTE *v24; // [rsp+20h] [rbp-49h]
  _DWORD *v25; // [rsp+30h] [rbp-39h] BYREF
  int *v26; // [rsp+38h] [rbp-31h] BYREF
  DWORD TickCount; // [rsp+40h] [rbp-29h]
  int v28; // [rsp+44h] [rbp-25h] BYREF
  IShellFolder *v29; // [rsp+48h] [rbp-21h]
  LPVOID lpMem; // [rsp+50h] [rbp-19h] BYREF
  int v31; // [rsp+58h] [rbp-11h]
  LPVOID v32; // [rsp+60h] [rbp-9h] BYREF
  LPVOID v33; // [rsp+68h] [rbp-1h] BYREF
  __int64 v34; // [rsp+70h] [rbp+7h] BYREF
  __int64 v35; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE v36[8]; // [rsp+80h] [rbp+17h] BYREF

  v31 = a3;
  v3 = a2;
  v29 = a2;
  sub_1804814D0(a1);
  v5 = (***(__int64 (__fastcall ****)(_QWORD, IID *, __int64 *))(a1 + 120))(
         *(_QWORD *)(a1 + 120),
         &stru_180661B60,
         &v35);
  v6 = 0;
  if ( v5 < 0 )
    return (unsigned int)v5;
  v5 = sub_180483734(a1, &v32, &v33);
  if ( v5 < 0 )
    goto LABEL_61;
  TickCount = 0;
  v7 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v8 = 0;
  v28 = 0;
  while ( 2 )
  {
    v9 = (volatile signed __int32 *)v32;
    if ( v8 )
      goto LABEL_47;
    WaitForSingleObject(*((HANDLE *)v32 + 1), *(_DWORD *)(a1 + 152));
    v5 = sub_1804834C0(a1);
    if ( v5 < 0 )
      goto LABEL_47;
    lpMem = 0LL;
    do
    {
      v10 = sub_18047FF6C((__int64)v33, (int **)&lpMem, &v28);
      v11 = (int *)lpMem;
      if ( v10 )
        break;
      if ( lpMem )
        v12 = *(_DWORD *)lpMem;
      else
        v12 = 0;
      for ( i = 0; v5 >= 0 && i < v12; ++i )
      {
        v5 = sub_1804834C0(a1);
        if ( v5 < 0 )
          continue;
        if ( v7 || (TickCount = GetTickCount(), sub_1802B4624(&v25, 256), (v7 = v25) != 0LL) )
        {
          v34 = sub_180049680(v11, i);
          v24 = v36;
          v5 = sub_18047FED8(*(_QWORD *)(a1 + 120), &v34);
          if ( v5 >= 0 )
          {
            if ( v31 )
              sub_180481CFC(a1, v35, (__int64)v36, v29);
            if ( (sub_18045AA14(v35, (__int64)v36) & 2) != 0 )
            {
              if ( !v26 && !sub_1802B4624(&v26, 256) )
              {
                v5 = -2147024882;
                goto LABEL_28;
              }
              v14 = (__int64 *)&v26;
            }
            else
            {
              v14 = (__int64 *)&v25;
            }
            v5 = sub_1802B45C8(v14, v36, 0LL);
            if ( v5 >= 0 && (unsigned int)sub_180483460(a1, TickCount, (unsigned int)*v7) )
            {
              sub_180482AC4(a1, (_DWORD)v29, (unsigned int)&v25, (unsigned int)&v26, 0);
              sub_18002BDEC((void **)&v25);
              sub_18002BDEC((void **)&v26);
              v7 = v25;
            }
          }
LABEL_28:
          sub_18010FFE0(v11, i, v34);
          continue;
        }
        v5 = -2147024882;
      }
      if ( v11 )
      {
        sub_180049370(v11, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
        v11 = 0LL;
        lpMem = 0LL;
      }
    }
    while ( v5 >= 0 );
    if ( v5 < 0 )
    {
      v3 = v29;
    }
    else
    {
      if ( v7 )
        v15 = (unsigned int)*v7;
      else
        v15 = 0LL;
      v16 = sub_180483460(a1, TickCount, v15);
      v3 = v29;
      if ( v16 )
      {
        sub_180482AC4(a1, (_DWORD)v29, (unsigned int)&v25, (unsigned int)&v26, 0);
        sub_18002BDEC((void **)&v25);
        sub_18002BDEC((void **)&v26);
        v7 = v25;
      }
    }
    if ( v11 )
    {
      sub_180049370(v11, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
      sub_180054C10(0LL);
    }
    if ( v5 >= 0 )
    {
      v8 = v28;
      continue;
    }
    break;
  }
  v9 = (volatile signed __int32 *)v32;
LABEL_47:
  if ( v5 == -2147023673 )
    sub_180480614((__int64)v33, 2);
  if ( v5 >= 0 )
  {
    v17 = v7 ? *v7 : 0;
    if ( v17 || (!v26 ? (v18 = 0) : (v18 = *v26), v18 || (*(_BYTE *)(a1 + 172) & 2) != 0) )
      sub_180482AC4(a1, (_DWORD)v3, (unsigned int)&v25, (unsigned int)&v26, 1);
  }
  sub_18002BDEC((void **)&v25);
  sub_18002BDEC((void **)&v26);
  sub_18006A688(v9);
  sub_180480290((volatile signed __int32 *)v33);
LABEL_61:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  if ( v5 >= 0 )
  {
    v19 = *(int **)(a1 + 104);
    v20 = v19 ? *v19 : 0;
    if ( v20 > 200 || ((v21 = *(int **)(a1 + 176)) == 0LL ? (v22 = 0) : (v22 = *v21), v22) )
    {
      if ( v19 )
        v6 = *v19;
      if ( v6 > 200 )
        sub_1804835E8(a1, a1 + 104, v3, *(_QWORD *)(a1 + 120), v24);
      sub_1804831D8(a1, (_DWORD)v3, a1 + 104, a1 + 112, *(_QWORD *)(a1 + 120));
    }
  }
  return (unsigned int)v5;
}
