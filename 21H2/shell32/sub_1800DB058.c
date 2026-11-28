/*
 * XREFs of sub_1800DB058 @ 0x1800DB058
 * Callers:
 *     sub_1800DADFC @ 0x1800DADFC (sub_1800DADFC.c)
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800DB31C @ 0x1800DB31C (sub_1800DB31C.c)
 *     sub_1800DB3E0 @ 0x1800DB3E0 (sub_1800DB3E0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800DB058(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        LPSTREAM *a3,
        int a4)
{
  __int64 (__fastcall **v5)(_QWORD, void *, __int64 *); // rax
  __int64 (__fastcall *v8)(_QWORD, void *, __int64 *); // rax
  unsigned int StreamOnHGlobal; // edi
  void *v11; // rcx
  ITEMIDLIST *v12; // rax
  ITEMIDLIST *v13; // rbx
  PCWSTR v14; // rcx
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // ecx
  void *v18; // rcx
  void *v19; // rcx
  LPSTREAM v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _OWORD *v24; // rax
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  HGLOBAL phglobal; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR pszName[2]; // [rsp+58h] [rbp-A8h]
  PCWSTR pszSrch; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v32[16]; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+90h] [rbp-70h]
  _WORD v34[2088]; // [rsp+D0h] [rbp-30h] BYREF
  _WORD v35[2088]; // [rsp+1120h] [rbp+1020h] BYREF

  pszSrch = 0LL;
  *a3 = 0LL;
  v5 = (__int64 (__fastcall **)(_QWORD, void *, __int64 *))*a2;
  v25 = 0LL;
  v26 = 0LL;
  v8 = *v5;
  *(_OWORD *)pv = 0LL;
  *(_OWORD *)pszName = 0LL;
  StreamOnHGlobal = v8(a2, &unk_180623488, &v25);
  if ( !StreamOnHGlobal )
  {
    if ( a4 )
    {
      StreamOnHGlobal = (**a2)(a2, &stru_18061E738, &v26);
      if ( StreamOnHGlobal )
        goto LABEL_19;
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v26 + 24LL))(v26, &v31);
      if ( StreamOnHGlobal )
        goto LABEL_19;
      v24 = sub_1800B8AC0(0x10uLL);
      if ( v24 )
        *v24 = v31;
      else
        v24 = 0LL;
      *(_QWORD *)(a1 + 40) = v24;
      if ( !v24 )
      {
        StreamOnHGlobal = -2147024882;
        goto LABEL_19;
      }
    }
    StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 0, a3);
    if ( !StreamOnHGlobal )
    {
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, LPSTREAM, LPVOID *))(*(_QWORD *)v25 + 32LL))(v25, *a3, pv);
      if ( !StreamOnHGlobal )
      {
        v11 = *(void **)(a1 + 56);
        *(_DWORD *)(a1 + 72) = pv[0];
        CoTaskMemFree(v11);
        if ( pv[1] )
        {
          v12 = (ITEMIDLIST *)SHELL32_20((unsigned __int16 *)pv[1]);
          *(_QWORD *)(a1 + 56) = v12;
          v13 = v12;
          memset(v34, 0, 0x1048uLL);
          sub_18008AEDC(v13, 0x8000u, v34, 0x824u, 0LL);
          v14 = v34;
        }
        else
        {
          StreamOnHGlobal = SHParseDisplayName(pszName[0], 0LL, (LPITEMIDLIST *)(a1 + 56), 0, 0LL);
          if ( StreamOnHGlobal )
            goto LABEL_19;
          v14 = pszName[0];
        }
        if ( (unsigned int)sub_1800DB3E0(v14) )
        {
          StreamOnHGlobal = -2146697202;
        }
        else
        {
          if ( (int)sub_18008AEDC(*(ITEMIDLIST **)(a1 + 56), 0x8000u, v35, 0x824u, 0LL) >= 0 )
          {
            v15 = sub_1800DB31C(v35);
            v16 = *(_DWORD *)(a1 + 136);
            if ( v15 )
              v17 = v16 | 4;
            else
              v17 = v16 & 0xFFFFFFFB;
            *(_DWORD *)(a1 + 136) = v17;
          }
          v18 = *(void **)(a1 + 88);
          if ( v18 )
          {
            LocalFree(v18);
            *(_QWORD *)(a1 + 88) = 0LL;
          }
          if ( pszName[1] && *pszName[1] )
            *(_QWORD *)(a1 + 88) = StrDupW(pszName[1]);
          v19 = *(void **)(a1 + 80);
          if ( v19 )
          {
            LocalFree(v19);
            *(_QWORD *)(a1 + 80) = 0LL;
          }
          if ( pszSrch )
            *(_QWORD *)(a1 + 80) = StrDupW(pszSrch);
        }
      }
    }
  }
LABEL_19:
  CoTaskMemFree(pv[1]);
  CoTaskMemFree((LPVOID)pszName[0]);
  CoTaskMemFree((LPVOID)pszName[1]);
  CoTaskMemFree((LPVOID)pszSrch);
  v20 = *a3;
  if ( *a3 )
  {
    phglobal = 0LL;
    if ( ((int (__fastcall *)(LPSTREAM, _BYTE *, __int64))v20->lpVtbl->Stat)(v20, v32, 1LL) >= 0 && !v33 )
    {
      if ( GetHGlobalFromStream(*a3, &phglobal) >= 0 )
        GlobalFree(phglobal);
      ((void (__fastcall *)(LPSTREAM))(*a3)->lpVtbl->Release)(*a3);
      *a3 = 0LL;
    }
  }
  v21 = v25;
  v25 = 0LL;
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  v22 = v26;
  v26 = 0LL;
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  return StreamOnHGlobal;
}
