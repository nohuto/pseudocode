/*
 * XREFs of sub_180385510 @ 0x180385510
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180385AE0 @ 0x180385AE0 (sub_180385AE0.c)
 *     sub_180387C6C @ 0x180387C6C (sub_180387C6C.c)
 *     sub_18038808C @ 0x18038808C (sub_18038808C.c)
 *     sub_18038892C @ 0x18038892C (sub_18038892C.c)
 */

__int64 __fastcall sub_180385510(
        __int64 a1,
        int *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        const ITEMIDLIST **a5,
        const ITEMIDLIST **a6,
        _DWORD *a7,
        const ITEMIDLIST **a8,
        _QWORD *a9)
{
  __int64 v13; // r13
  LPITEMIDLIST ID; // rax
  LPITEMIDLIST v15; // rax
  _QWORD *v17; // rax
  __int64 v18; // r15
  __int64 v19; // rbp
  int v20; // esi
  int *v21; // rcx
  int v22; // eax
  int *v23; // rcx
  unsigned int v24; // edx
  int v25; // ecx
  int v26; // ebx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int *v32; // r9
  __int64 v33; // r10
  int v34; // r8d
  int v35; // eax
  _DWORD *v36; // r12
  int v37; // ebp
  int v38; // r8d
  int v39; // edx
  __int64 v40; // rax
  const ITEMIDLIST **v41; // r8
  const ITEMIDLIST **v42; // rcx
  __int64 v43; // [rsp+40h] [rbp-A8h]
  int v44; // [rsp+50h] [rbp-98h] BYREF
  int v45; // [rsp+54h] [rbp-94h]
  const ITEMIDLIST **v46; // [rsp+58h] [rbp-90h]
  __int64 v47; // [rsp+60h] [rbp-88h]
  _QWORD *v48; // [rsp+68h] [rbp-80h]
  _DWORD *v49; // [rsp+70h] [rbp-78h]
  const ITEMIDLIST *v50; // [rsp+78h] [rbp-70h]
  const ITEMIDLIST **v51; // [rsp+80h] [rbp-68h]
  int v52; // [rsp+88h] [rbp-60h] BYREF

  v13 = (__int64)a5;
  v46 = a6;
  v49 = a7;
  v51 = a8;
  v48 = a9;
  v50 = a4;
  if ( !a2 )
    return 2147942487LL;
  if ( !a5 )
    return 2147942487LL;
  if ( !a6 )
    return 2147942487LL;
  if ( !a7 )
    return 2147942487LL;
  if ( !a8 )
    return 2147942487LL;
  if ( !a9 )
    return 2147942487LL;
  ID = ILFindLastID(a3);
  if ( (int)sub_18038808C(ID) >= 0 )
    return 2147942487LL;
  v15 = ILFindLastID(a4);
  if ( (int)sub_18038808C(v15) >= 0 )
    return 2147942487LL;
  if ( !*(_QWORD *)(a1 + 48) )
    return 2147500037LL;
  if ( *a2 != 0x8000 && *a2 != 0x4000000 && *a2 != 0x8000000 )
  {
    *a7 = -1;
    v17 = v48;
    *a8 = 0LL;
    v47 = 0LL;
    v18 = a1 - 48;
    *v17 = 0LL;
    *a5 = a3;
    *a6 = a4;
    v19 = 0LL;
    v20 = sub_180387C6C(a1 - 48, a3, 0LL, &v44);
    if ( v20 )
    {
      v21 = *(int **)(a1 + 48);
      if ( v21 )
        v19 = sub_180049680(v21, v44);
    }
    v22 = sub_180387C6C(a1 - 48, v50, 0LL, &v52);
    v45 = v22;
    if ( v22 )
    {
      v23 = *(int **)(a1 + 48);
      if ( v23 )
      {
        v47 = sub_180049680(v23, v52);
        v22 = v45;
      }
      else
      {
        v47 = 0LL;
      }
    }
    v24 = -2147467259;
    if ( !v20 && !v22 )
      return v24;
    v25 = *a2;
    v24 = 0;
    v26 = 0;
    if ( *a2 > 32 )
    {
      if ( v25 != 64 && v25 != 4096 && v25 != 0x2000 )
      {
        if ( v25 != 0x20000 )
          return v24;
        v26 = 1;
        goto LABEL_42;
      }
    }
    else if ( v25 != 32 )
    {
      v27 = v25 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 2;
          if ( !v29 )
            goto LABEL_31;
          v30 = v29 - 4;
          if ( v30 )
          {
            if ( v30 != 8 )
              return v24;
            v26 = 1;
LABEL_31:
            if ( v20 )
              return (unsigned int)sub_18038892C(
                                     v18,
                                     v19,
                                     v44,
                                     v26,
                                     0,
                                     (__int64)a3,
                                     (__int64)a2,
                                     (__int64)a5,
                                     (__int64)v46);
            return v24;
          }
          v26 = 1;
        }
        if ( !v20 )
          return v24;
        return (unsigned int)sub_18038892C(v18, v19, v44, v26, 1, (__int64)a3, (__int64)a2, (__int64)a5, (__int64)v46);
      }
LABEL_42:
      v32 = a2;
      v33 = (__int64)v46;
      if ( v20 )
      {
        v43 = (__int64)v46;
        v34 = v44;
        *a2 = v26 != 0 ? 16 : 4;
        v35 = sub_18038892C(v18, v19, v34, v26, 0, (__int64)a3, (__int64)a2, (__int64)a5, v43);
        v36 = v49;
        v24 = v35;
        v13 = (__int64)v51;
        v32 = v49;
        v33 = (__int64)v48;
        if ( v35 < 0 )
          return v24;
      }
      else
      {
        v36 = v49;
      }
      v37 = v45;
      if ( v45 )
      {
        v38 = v52;
        v39 = v47;
        v40 = (__int64)v50;
        *v32 = v26 != 0 ? 8 : 2;
        v24 = sub_18038892C(v18, v39, v38, v26, 1, v40, (__int64)v32, v13, v33);
      }
      if ( (v24 & 0x80000000) == 0 && v20 && v37 && (*a2 == 16 || *a2 == 4) && (*v36 == 8 || *v36 == 2) )
      {
        v41 = v51;
        v42 = v46;
        *a2 = v26 != 0 ? 0x20000 : 1;
        *v36 = -1;
        *v42 = *v41;
        *v41 = 0LL;
      }
      return v24;
    }
    if ( !v20 )
      return v24;
    return (unsigned int)sub_180385AE0(v18, v19, a3, 0LL, 0, &v52, a5);
  }
  return 0LL;
}
