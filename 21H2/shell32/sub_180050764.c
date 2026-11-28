/*
 * XREFs of sub_180050764 @ 0x180050764
 * Callers:
 *     sub_18004FF10 @ 0x18004FF10 (sub_18004FF10.c)
 * Callees:
 *     sub_18005099C @ 0x18005099C (sub_18005099C.c)
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     sub_180065F98 @ 0x180065F98 (sub_180065F98.c)
 *     sub_180085C2C @ 0x180085C2C (sub_180085C2C.c)
 *     sub_180085C50 @ 0x180085C50 (sub_180085C50.c)
 *     sub_1800AD838 @ 0x1800AD838 (sub_1800AD838.c)
 *     sub_1800AD940 @ 0x1800AD940 (sub_1800AD940.c)
 *     sub_1800ADD74 @ 0x1800ADD74 (sub_1800ADD74.c)
 *     sub_1800ADF68 @ 0x1800ADF68 (sub_1800ADF68.c)
 *     sub_1800AFE50 @ 0x1800AFE50 (sub_1800AFE50.c)
 *     sub_1800B0014 @ 0x1800B0014 (sub_1800B0014.c)
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800B2E20 @ 0x1800B2E20 (sub_1800B2E20.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1805A6470 @ 0x1805A6470 (sub_1805A6470.c)
 *     sub_1805A6E64 @ 0x1805A6E64 (sub_1805A6E64.c)
 *     sub_1805A7C88 @ 0x1805A7C88 (sub_1805A7C88.c)
 *     sub_1805A7D9C @ 0x1805A7D9C (sub_1805A7D9C.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall sub_180050764(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        _BYTE *a5,
        bool *a6,
        __int64 a7)
{
  int v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 v12; // rsi
  _DWORD *v13; // rdi
  __int64 v14; // rcx
  int v15; // eax
  bool v16; // r15
  __int64 v17; // rsi
  char v18; // di
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // eax
  LPVOID v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdi
  int v28; // r8d
  int v29; // r9d
  __int64 v30; // rcx
  __int64 v31; // rcx
  char v32[8]; // [rsp+30h] [rbp-91h] BYREF
  __int64 v33; // [rsp+38h] [rbp-89h] BYREF
  __int64 v34; // [rsp+40h] [rbp-81h] BYREF
  _BYTE *v35; // [rsp+48h] [rbp-79h]
  _QWORD *v36; // [rsp+50h] [rbp-71h]
  bool *v37; // [rsp+58h] [rbp-69h]
  LPVOID pv; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v39[3]; // [rsp+68h] [rbp-59h] BYREF
  __int128 v40; // [rsp+80h] [rbp-41h] BYREF
  __int128 v41; // [rsp+98h] [rbp-29h]
  __int64 v42; // [rsp+A8h] [rbp-19h]
  void *retaddr; // [rsp+108h] [rbp+47h]

  v36 = a4;
  v35 = a5;
  v37 = a6;
  memset(v39, 0, sizeof(v39));
  v10 = sub_1800B0014(v39, a3);
  v11 = v10;
  if ( v10 < 0 )
  {
    v22 = 16LL;
LABEL_23:
    sub_1800D1940(retaddr, v22, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", (unsigned int)v10);
    goto LABEL_19;
  }
  v12 = 0LL;
  if ( a3 )
  {
    v13 = (_DWORD *)(a2 + 16);
    while ( 1 )
    {
      v10 = sub_180050A3C(v39);
      v11 = v10;
      if ( v10 < 0 )
        break;
      v14 = v33;
      *(_QWORD *)(v33 + 16) = *((_QWORD *)v13 - 2);
      *(_QWORD *)(v14 + 24) = *((_QWORD *)v13 - 1);
      *(_DWORD *)(v14 + 32) = *v13;
      ++v12;
      v13 += 5;
      if ( v12 >= a3 )
        goto LABEL_6;
    }
    v22 = 20LL;
    goto LABEL_23;
  }
LABEL_6:
  sub_1800AFE50(&pv, v39);
  if ( pv )
  {
    v15 = sub_1800AD838(a1, pv, 0LL, &v34, v32);
    v11 = v15;
    if ( v15 < 0 )
    {
      v21 = 27LL;
    }
    else if ( v32[0] )
    {
      v16 = a7 != v34;
      v15 = sub_1800B0978(a1, v34, &v33);
      v11 = v15;
      if ( v15 < 0 )
      {
        v21 = 38LL;
      }
      else
      {
        v15 = sub_1800ADD74(a1, v33, 0LL);
        v11 = v15;
        if ( v15 < 0 )
        {
          v21 = 41LL;
        }
        else
        {
          v15 = sub_1800AD838(a1, pv, 0LL, &v34, v32);
          v11 = v15;
          if ( v15 >= 0 )
          {
            if ( !v16 )
            {
LABEL_13:
              v17 = v34;
              v18 = v32[0];
              if ( !v32[0] )
              {
LABEL_16:
                *v35 = v18;
                *v36 = v17;
                *v37 = v16;
                v11 = 0;
                goto LABEL_17;
              }
              v15 = sub_1800B0978(a1, v34, &v33);
              v11 = v15;
              if ( v15 < 0 )
              {
                v21 = 78LL;
              }
              else
              {
                v15 = sub_18005099C(v33, a2, a3);
                v11 = v15;
                if ( v15 >= 0 )
                  goto LABEL_16;
                v21 = 79LL;
              }
              goto LABEL_49;
            }
            v40 = 0LL;
            v41 = 0LL;
            v42 = 0LL;
            v23 = sub_1800AD940(v33, &v40);
            if ( v23 >= 0 )
            {
              v24 = pv;
              if ( (unsigned __int8)sub_180085C2C(retaddr) )
              {
                sub_180085C50(v25, sub_1805A65B0);
                sub_1805A7C88(v26, v24, &v40);
              }
            }
            else
            {
              sub_180121B74(
                retaddr,
                50LL,
                "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                (unsigned int)v23);
            }
LABEL_46:
            sub_1800ADF68(&v40);
            goto LABEL_13;
          }
          v21 = 45LL;
        }
      }
    }
    else
    {
      v15 = sub_1800ADD74(a1, 0LL, 0LL);
      v11 = v15;
      if ( v15 >= 0 )
      {
        v15 = sub_1805A6470(a1, &v33);
        v11 = v15;
        if ( v15 >= 0 )
        {
          v27 = v33;
          v15 = sub_1805A6E64(v33, a2, a3);
          v11 = v15;
          if ( v15 >= 0 )
          {
            v16 = 1;
            LOBYTE(v28) = 1;
            v15 = sub_1800B2E20(a1, v27, v28, v29, 0LL, 0LL);
            v11 = v15;
            if ( v15 >= 0 )
            {
              v15 = sub_1800AD838(a1, pv, 0LL, &v34, v32);
              v11 = v15;
              if ( v15 >= 0 )
              {
                v40 = 0LL;
                v41 = 0LL;
                v42 = 0LL;
                if ( (int)sub_1800AD940(v27, &v40) >= 0 && (unsigned __int8)((__int64 (*)(void))sub_180085C2C)() )
                {
                  sub_180085C50(v30, sub_1805A65B0);
                  sub_1805A7D9C(v31, &v40);
                }
                goto LABEL_46;
              }
              v21 = 65LL;
            }
            else
            {
              v21 = 64LL;
            }
          }
          else
          {
            v21 = 63LL;
          }
        }
        else
        {
          v21 = 62LL;
        }
      }
      else
      {
        v21 = 60LL;
      }
    }
LABEL_49:
    v20 = (unsigned int)v15;
    goto LABEL_50;
  }
  v11 = -2147024882;
  v20 = 2147942414LL;
  v21 = 24LL;
LABEL_50:
  sub_1800D1940(retaddr, v21, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", v20);
LABEL_17:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_19:
  sub_180065F98(v39);
  return v11;
}
