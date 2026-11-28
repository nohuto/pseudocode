/*
 * XREFs of sub_1801348CC @ 0x1801348CC
 * Callers:
 *     sub_180450330 @ 0x180450330 (sub_180450330.c)
 * Callees:
 *     sub_18004D180 @ 0x18004D180 (sub_18004D180.c)
 *     sub_180078558 @ 0x180078558 (sub_180078558.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1800C27C0 @ 0x1800C27C0 (sub_1800C27C0.c)
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_180152B68 @ 0x180152B68 (sub_180152B68.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020628C @ 0x18020628C (sub_18020628C.c)
 *     sub_18044CE78 @ 0x18044CE78 (sub_18044CE78.c)
 *     sub_18044CF90 @ 0x18044CF90 (sub_18044CF90.c)
 *     sub_18044DAA8 @ 0x18044DAA8 (sub_18044DAA8.c)
 *     sub_18044E3A8 @ 0x18044E3A8 (sub_18044E3A8.c)
 *     sub_18044E884 @ 0x18044E884 (sub_18044E884.c)
 *     sub_180450264 @ 0x180450264 (sub_180450264.c)
 *     sub_1805A6270 @ 0x1805A6270 (sub_1805A6270.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_1801348CC(_QWORD *a1)
{
  int v2; // ebx
  int v3; // edx
  __int64 v5; // r8
  _DWORD *v6; // rax
  int v7; // r8d
  char *v8; // rbx
  int v9; // esi
  int v10; // edx
  unsigned int v11; // r15d
  __int64 v12; // r12
  char *v13; // r13
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  _DWORD *v18; // rcx
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  int v22; // ecx
  int v23; // eax
  int v24; // r15d
  int v25; // r12d
  int v26; // r9d
  int v27; // [rsp+38h] [rbp-39h] BYREF
  int v28; // [rsp+3Ch] [rbp-35h] BYREF
  __int128 v29; // [rsp+40h] [rbp-31h] BYREF
  __int64 v30; // [rsp+50h] [rbp-21h] BYREF
  __int64 v31; // [rsp+58h] [rbp-19h] BYREF
  __int64 v32; // [rsp+60h] [rbp-11h] BYREF
  __int64 v33; // [rsp+68h] [rbp-9h] BYREF
  __int64 v34; // [rsp+70h] [rbp-1h] BYREF
  void *v35; // [rsp+78h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+Fh] BYREF
  __int64 retaddr; // [rsp+D0h] [rbp+5Fh]

  v2 = sub_18044E3A8(*a1, a1[1], &v27);
  if ( v2 < 0 )
  {
    v3 = 767;
LABEL_3:
    sub_1800D1940(retaddr, v3, (int)"shell\\shell32\\listviewhost.cpp", v2);
    return (unsigned int)v2;
  }
  v2 = sub_18044E3A8(*a1, a1[2], &v28);
  if ( v2 < 0 )
  {
    v3 = 770;
    goto LABEL_3;
  }
  v31 = 0LL;
  v2 = sub_18044E884(*a1, *(_QWORD *)a1[3], v5, &v31);
  if ( v2 < 0 )
  {
    v3 = 775;
    goto LABEL_3;
  }
  v6 = (_DWORD *)a1[1];
  v7 = HIDWORD(v31) - v6[1];
  LODWORD(v33) = 96 * ((int)v31 - *v6) / v27;
  HIDWORD(v33) = 96 * v7 / v27;
  v30 = v33;
  sub_18044CF90(&v35, *(unsigned int *)a1[4]);
  v8 = (char *)v35;
  if ( v35 )
  {
    v11 = 0;
    if ( *(_DWORD *)a1[4] )
    {
      while ( 1 )
      {
        v12 = 32LL * v11;
        v13 = &v8[v12];
        v14 = *(_QWORD *)a1[3];
        *((_QWORD *)v13 + 2) = 0LL;
        *((_DWORD *)v13 + 6) = -1;
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, char *))(*(_QWORD *)v14 + 32LL))(
               v14,
               v11,
               &unk_180621110,
               &v8[v12 + 16]);
        if ( v9 >= 0 )
          v9 = 0;
        else
          sub_1800D1940(retaddr, 949, (int)"shell\\shell32\\listviewhost.cpp", v9);
        if ( v9 < 0 )
          break;
        if ( (unsigned __int8)sub_1801352F4(&unk_180703B78) )
        {
          pvar.vt = 0;
          v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, PROPVARIANT *, __int64 *))(**(_QWORD **)&v8[v12 + 16]
                                                                                               + 24LL))(
                  *(_QWORD *)&v8[v12 + 16],
                  0LL,
                  &qword_18061E6A0,
                  &pvar,
                  &v33);
          if ( v15 >= 0 )
          {
            if ( (_DWORD)v33 == 1 && pvar.vt == 72 )
            {
              v29 = *(_OWORD *)pvar.hVal.QuadPart;
              if ( v29 == __PAIR128__(0xE3CC6C8AE8B30E92uLL, 0x489A64852CC5CA98LL) )
              {
                v16 = sub_180152B68(retaddr);
                v17 = retaddr;
                if ( v16 < 0 )
                  sub_180121B74(retaddr, 797, (int)"shell\\shell32\\listviewhost.cpp", v16);
                v18 = (_DWORD *)sub_180078558(v17);
                if ( *v18 > 5u && sub_180088F14((__int64)v18, 0x400000000000LL) )
                {
                  *(_QWORD *)&v29 = 0x2000000LL;
                  sub_18020628C(v19, (unsigned int)&unk_180642C32, v20, v21, (__int64)&v29);
                }
              }
            }
          }
          else
          {
            sub_180121B74(retaddr, 792, (int)"shell\\shell32\\listviewhost.cpp", v15);
          }
          PropVariantClear(&pvar);
        }
        v9 = sub_18004D180(*a1 + 72LL, (__int64)(v13 + 16), (__int64)&v8[v12 + 8]);
        if ( v9 < 0 )
        {
          v10 = 804;
          goto LABEL_45;
        }
        if ( v11 )
        {
          v22 = *(_DWORD *)&v8[v12 + 12] - HIDWORD(v31);
          LODWORD(v32) = 96 * (*(_DWORD *)&v8[v12 + 8] - (int)v31) / v27;
          HIDWORD(v32) = 96 * v22 / v27;
          *(_QWORD *)&v8[v12] = v32;
        }
        if ( ++v11 >= *(_DWORD *)a1[4] )
          goto LABEL_31;
      }
      v10 = 786;
      goto LABEL_45;
    }
LABEL_31:
    v34 = 0LL;
    v23 = sub_180450264(*a1, (int)v8 + 16, a1[5], (unsigned int)&v30, v28, (__int64)&v34);
    v9 = v23;
    if ( v23 >= 0 )
    {
      v23 = sub_1805A6270(*(_DWORD *)a1 + 216, 0, (int)v8 + 8, (unsigned int)&v34, a1[6]);
      v9 = v23;
      if ( v23 >= 0 )
      {
        v24 = 1;
        if ( *(_DWORD *)a1[4] > 1u )
        {
          while ( 1 )
          {
            v32 = 0LL;
            v25 = 32 * v24;
            v9 = sub_180450264(*a1, v25 + (int)v8 + 16, (unsigned int)&v34, v25 + (int)v8, v28, (__int64)&v32);
            if ( v9 < 0 )
              break;
            v23 = sub_1805A6270(*(_DWORD *)a1 + 216, v24, v25 + (int)v8 + 8, (unsigned int)&v32, a1[6]);
            v9 = v23;
            if ( v23 < 0 )
            {
              v10 = 824;
              goto LABEL_50;
            }
            if ( (unsigned int)++v24 >= *(_DWORD *)a1[4] )
              goto LABEL_41;
          }
          v10 = 823;
          goto LABEL_45;
        }
LABEL_41:
        v23 = sub_1800C27C0(*a1 + 216LL, 1u);
        v9 = v23;
        if ( v23 >= 0 )
        {
          v23 = sub_1800D0460(*a1 + 216LL, 0LL);
          v9 = v23;
          if ( v23 >= 0 )
          {
            v23 = sub_18044DAA8(*a1);
            v9 = v23;
            if ( v23 >= 0 )
            {
              if ( (*(_BYTE *)(*a1 + 1032LL) & 1) != 0 )
                *(_BYTE *)(*a1 + 794LL) = 1;
              sub_18044CE78(a1[4]);
              v9 = 0;
              goto LABEL_55;
            }
            v10 = 836;
          }
          else
          {
            v10 = 831;
          }
        }
        else
        {
          v10 = 829;
        }
      }
      else
      {
        v10 = 816;
      }
    }
    else
    {
      v10 = 815;
    }
LABEL_50:
    v26 = v23;
    goto LABEL_51;
  }
  v9 = -2147024882;
  v10 = 781;
LABEL_45:
  v26 = v9;
LABEL_51:
  sub_1800D1940(retaddr, v10, (int)"shell\\shell32\\listviewhost.cpp", v26);
LABEL_55:
  if ( v8 )
  {
    `eh vector destructor iterator'(v8, 32LL, *((_QWORD *)v8 - 1), sub_18044D190);
    sub_180114464(v8 - 8);
  }
  return (unsigned int)v9;
}
