/*
 * XREFs of sub_1800E8FE8 @ 0x1800E8FE8
 * Callers:
 *     sub_1800E7EC8 @ 0x1800E7EC8 (sub_1800E7EC8.c)
 *     sub_18029E704 @ 0x18029E704 (sub_18029E704.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_18009E470 @ 0x18009E470 (sub_18009E470.c)
 *     sub_1800E8004 @ 0x1800E8004 (sub_1800E8004.c)
 *     sub_1800E89A4 @ 0x1800E89A4 (sub_1800E89A4.c)
 *     sub_1800E8C8C @ 0x1800E8C8C (sub_1800E8C8C.c)
 *     sub_1800E8EFC @ 0x1800E8EFC (sub_1800E8EFC.c)
 *     sub_1800E8F5C @ 0x1800E8F5C (sub_1800E8F5C.c)
 *     sub_1800E9514 @ 0x1800E9514 (sub_1800E9514.c)
 *     sub_1800E979C @ 0x1800E979C (sub_1800E979C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1801247D0 @ 0x1801247D0 (sub_1801247D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FFB2C @ 0x1801FFB2C (sub_1801FFB2C.c)
 *     sub_1802001D0 @ 0x1802001D0 (sub_1802001D0.c)
 *     sub_180200258 @ 0x180200258 (sub_180200258.c)
 *     SHELL32_945 @ 0x18029F8A0 (SHELL32_945.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1800E8FE8(__int64 a1, ITEMIDLIST *a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  bool v9; // bl
  int v10; // eax
  int v11; // eax
  void *v12; // rcx
  __int64 v13; // rdi
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rax
  void *v17; // rdx
  __int64 v18; // rcx
  void *v19; // rbx
  __int64 (__fastcall *v20)(void *, _QWORD, void *, const IID *, void **); // rsi
  int v21; // esi
  int *v22; // rcx
  int v23; // eax
  __int64 v24; // rax
  int i; // edi
  int *v26; // rcx
  int v27; // eax
  __int64 v28; // rax
  char v30[8]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v31[24]; // [rsp+38h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  int v33; // [rsp+58h] [rbp-28h] BYREF
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  ITEMIDLIST *v35; // [rsp+68h] [rbp-18h] BYREF
  __int64 v36; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v35 = 0LL;
  if ( *(_DWORD *)(a1 + 440) )
  {
    v6 = -2147024726;
LABEL_43:
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 120), &stru_18062ED28, &stru_180628E28, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (unsigned int)v6);
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( *(_QWORD *)(a1 + 464) )
    {
      for ( i = 0; ; ++i )
      {
        v26 = *(int **)(a1 + 464);
        v27 = v26 ? *v26 : 0;
        if ( i >= v27 )
          break;
        v28 = sub_180049680(v26, i);
        if ( v28 )
          (*(void (__fastcall **)(__int64, ITEMIDLIST *))(*(_QWORD *)v28 + 48LL))(v28, a2);
      }
    }
    goto LABEL_56;
  }
  if ( (unsigned __int8)sub_1801247D0() )
  {
    v7 = sub_1801FFB2C(v31, &v35);
    v9 = (int)sub_18009E470(a2, v8, 31, (LPITEMIDLIST *)(v7 + 8)) >= 0;
    sub_1802001D0(v31);
    if ( v9 )
      a2 = v35;
  }
  ppv = 0LL;
  sub_180018090((__int64 *)&ppv);
  v6 = SHCreateItemFromIDList(a2, &riid, &ppv);
  if ( v6 >= 0 )
  {
    ppvOut = 0LL;
    v10 = sub_1800E8004((__int64)&ppvOut, (__int64)ppv, v30);
    v6 = v10;
    if ( v10 >= 0 )
    {
      if ( !v30[0] )
      {
        v11 = SHELL32_945(ppv, *(_QWORD *)(a1 + 272));
        if ( v11 < 0 )
          sub_180121B74(retaddr, 2522LL, "shell\\shell32\\explorerbrowser.cpp", (unsigned int)v11);
        v6 = -2147024891;
      }
    }
    else
    {
      sub_180121B74(retaddr, 2518LL, "shell\\shell32\\explorerbrowser.cpp", (unsigned int)v10);
    }
    v12 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v6 >= 0 )
    {
      sub_1800E89A4(&v36);
      v33 = 0;
      v13 = v36;
      if ( v36 )
      {
        v14 = SHCORE_140((a1 + 48) & -(__int64)(a1 != 0), &stru_18061FAC8, v36 + 40, &v33);
        v15 = v33;
        if ( v14 < 0 )
          v15 = 0;
        v33 = v15;
      }
      if ( (int)sub_1800E8C8C(a1) >= 0 )
      {
        v16 = *(_QWORD *)(a1 + 1208);
        v17 = ppv;
        *(_DWORD *)(v16 + 116) = 0;
        v18 = *(_QWORD *)(v16 + 96);
        if ( v18 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 24LL))(v18, v17);
      }
      *(_DWORD *)(a1 + 440) = 1;
      ppvOut = 0LL;
      v19 = ppv;
      v20 = *(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, void **))(*(_QWORD *)ppv + 24LL);
      sub_18001757C((__int64 *)&ppvOut);
      v6 = v20(v19, *(_QWORD *)(a1 + 392), &unk_18061F088, &stru_18061F0F8, &ppvOut);
      if ( v6 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 464) )
        {
          v21 = 0;
          do
          {
            v22 = *(int **)(a1 + 464);
            if ( v22 )
              v23 = *v22;
            else
              v23 = 0;
            if ( v21 >= v23 )
              break;
            v24 = sub_180049680(v22, v21);
            if ( v24 )
              v6 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *))(*(_QWORD *)v24 + 24LL))(v24, a2);
            ++v21;
          }
          while ( v6 >= 0 );
        }
        if ( v6 >= 0 )
        {
          v6 = sub_1800E8EFC(a1, (char *)a2, a3);
          if ( v6 < 0 )
          {
            sub_1800E8F5C(a1);
            v6 = sub_1800E979C(a1, ppvOut, a2, a3, v13);
          }
          *(_QWORD *)(a1 + 436) = 0LL;
          if ( v6 >= 0 )
            sub_1800E9514(a1);
        }
      }
      *(_DWORD *)(a1 + 440) = 0;
      if ( v33 )
        SHCORE_140((a1 + 48) & -(__int64)(a1 != 0), &stru_18061FAC8, 0LL, &v33);
      sub_18001757C((__int64 *)&ppvOut);
      if ( v13 )
        sub_180056380(v13);
    }
  }
  sub_180018090((__int64 *)&ppv);
  if ( v6 < 0 )
    goto LABEL_43;
LABEL_56:
  sub_180200258(&v35);
  return (unsigned int)v6;
}
