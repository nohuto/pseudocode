/*
 * XREFs of sub_18005F710 @ 0x18005F710
 * Callers:
 *     sub_180450330 @ 0x180450330 (sub_180450330.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 *     sub_18005F7F4 @ 0x18005F7F4 (sub_18005F7F4.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     sub_1800BD2D8 @ 0x1800BD2D8 (sub_1800BD2D8.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     sub_1800C4EE0 @ 0x1800C4EE0 (sub_1800C4EE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013514C @ 0x18013514C (sub_18013514C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_1802097F4 @ 0x1802097F4 (sub_1802097F4.c)
 *     sub_180452674 @ 0x180452674 (sub_180452674.c)
 *     sub_180542450 @ 0x180542450 (sub_180542450.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18005F710(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  int v7; // r15d
  int *v8; // rdi
  __int64 v9; // r13
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r14d
  int v14; // r12d
  __int64 *v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // edx
  int v19; // eax
  int *v20; // rbx
  int *v21; // rsi
  int v22; // r15d
  _DWORD *v23; // rax
  int v24; // eax
  int v25; // r15d
  int v26; // ebx
  unsigned int *v27; // rax
  int v28; // r15d
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64); // rsi
  __int64 v31; // rax
  int *v32; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v33; // [rsp+38h] [rbp-39h]
  unsigned int v34; // [rsp+3Ch] [rbp-35h]
  int *v35; // [rsp+40h] [rbp-31h] BYREF
  int *v36; // [rsp+48h] [rbp-29h]
  _QWORD *v37; // [rsp+50h] [rbp-21h]
  __int64 v38; // [rsp+58h] [rbp-19h]
  __int64 v39; // [rsp+60h] [rbp-11h] BYREF
  __int64 v40; // [rsp+68h] [rbp-9h] BYREF
  __int64 v41; // [rsp+70h] [rbp-1h] BYREF
  int v42; // [rsp+78h] [rbp+7h] BYREF

  v38 = a4;
  v42 = a3;
  v37 = a5;
  v7 = 0;
  *a5 = 0LL;
  v8 = 0LL;
  v32 = 0LL;
  v9 = a1 - 72;
  v36 = 0LL;
  v35 = 0LL;
  v10 = sub_18005F7F4(a1 - 72);
  v33 = v10;
  if ( !v10 )
  {
    v13 = -2147023728;
LABEL_3:
    v14 = 0;
LABEL_4:
    if ( v13 >= 0 )
    {
      v40 = 0LL;
      v13 = sub_1801E3010(v12, v11, &v40);
      if ( v13 >= 0 )
      {
        if ( v8 )
          v14 = *v8;
        v28 = 0;
        do
        {
          if ( v28 >= v14 )
            break;
          v29 = v40;
          v30 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v40 + 40LL);
          v31 = sub_180049680(v8, v28);
          v13 = v30(v29, v31);
          ++v28;
        }
        while ( v13 >= 0 );
        if ( v13 >= 0 )
          v13 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v40)(v40, v38, v37);
      }
      sub_180006170(&v40);
    }
    goto LABEL_5;
  }
  v39 = 0LL;
  if ( !(unsigned int)sub_1800BD2D8(&v39, v10) )
  {
    v13 = -2147024882;
    goto LABEL_3;
  }
  v13 = 0;
  v40 = -1LL;
  if ( a3 == 1 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(v9 + 912) + 328LL))(
      *(_QWORD *)(v9 + 912),
      v40,
      1LL,
      &v40);
  v41 = -1LL;
  v16 = *(__int64 **)(v9 + 912);
  v17 = *v16;
  v18 = 4098;
  if ( a2 != 1 )
    v18 = 4096;
  v34 = v18;
  v19 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64 *))(v17 + 328))(v16, v41, v18, &v41);
  v20 = (int *)v39;
  do
  {
    if ( v19 < 0 )
      break;
    if ( a2 != 2 || (unsigned int)sub_180542450(*(_QWORD *)(v9 + 912), (unsigned int)v41) )
    {
      if ( (_DWORD)v41 == (_DWORD)v40 )
        v7 = 0;
      v13 = -2147024882;
      if ( (unsigned int)sub_180043CB0((__int64)v20, v7, &v41) != -1 )
        v13 = 0;
      ++v7;
    }
    if ( (unsigned int)sub_18013514C(&v39) == v33 )
      break;
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(v9 + 912) + 328LL))(
            *(_QWORD *)(v9 + 912),
            v41,
            v34,
            &v41);
  }
  while ( v13 >= 0 );
  v14 = 0;
  v8 = v32;
  v21 = v36;
  if ( v13 >= 0 )
  {
    if ( (*(_BYTE *)(v9 + 888) & 1) != 0 )
    {
      if ( v20 )
        sub_1800C4EE0(v20, sub_180451B50, v9);
      if ( v42 == 1 )
      {
        v22 = -1;
        do
        {
          if ( v14 >= (int)sub_18013514C(&v39) )
            break;
          v23 = (_DWORD *)sub_180040E20((__int64)v20, v14);
          if ( (_DWORD)v40 == *v23 )
            v22 = v14;
          ++v14;
        }
        while ( v22 == -1 );
        v14 = 0;
        if ( v22 != -1 )
        {
          do
          {
            if ( !v22 )
              break;
            v13 = (unsigned int)sub_18005EAE0((__int64)v20, 0, &v42) && (unsigned int)sub_18004C7D0(v20, 0)
                ? sub_1800616FC(&v39, &v42)
                : -2147467259;
            --v22;
          }
          while ( v13 >= 0 );
        }
      }
    }
    if ( v13 >= 0 )
    {
      if ( (*(_DWORD *)(v9 + 888) & 0x200) != 0
        && *(_QWORD *)(v9 + 1120)
        && (!v20 ? (v24 = 0) : (v24 = *v20), v24 != v33) )
      {
        v13 = -2147023728;
      }
      else
      {
        v21 = v20;
        v39 = 0LL;
        v35 = v20;
      }
    }
  }
  sub_18002BDEC((void **)&v39);
  if ( v13 >= 0 )
  {
    if ( v21 )
      v25 = *v21;
    else
      v25 = 0;
    v8 = (int *)sub_180049F60(v25);
    v32 = v8;
    if ( v8 )
    {
      v13 = 0;
      v26 = 0;
      do
      {
        if ( v26 >= v25 )
          break;
        v39 = 0LL;
        v27 = (unsigned int *)sub_180040E20((__int64)v21, v26);
        v13 = sub_1800C2C04(v9, *v27, &v39);
        if ( v13 >= 0 )
        {
          if ( (unsigned int)sub_18003EE20((__int64)v8, 0x7FFFFFFF, v39) == -1 )
          {
            v13 = -2147024882;
          }
          else
          {
            v13 = 0;
            v39 = 0LL;
          }
        }
        sub_1800056F0(&v39);
        ++v26;
      }
      while ( v13 >= 0 );
      if ( v13 < 0 || (v13 = sub_180452674(v9, &v32), v13 < 0) )
        sub_1802097F4(&v32);
      v8 = v32;
    }
    else
    {
      v13 = -2147024882;
    }
    sub_18002BDEC((void **)&v35);
    goto LABEL_4;
  }
LABEL_5:
  if ( v8 )
    sub_1802097F4(&v32);
  return (unsigned int)v13;
}
