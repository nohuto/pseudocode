/*
 * XREFs of sub_180468234 @ 0x180468234
 * Callers:
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180088D6C @ 0x180088D6C (sub_180088D6C.c)
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D21EC @ 0x1800D21EC (sub_1800D21EC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024E9EC @ 0x18024E9EC (sub_18024E9EC.c)
 *     sub_180250E2C @ 0x180250E2C (sub_180250E2C.c)
 *     sub_180348F00 @ 0x180348F00 (sub_180348F00.c)
 *     sub_180463380 @ 0x180463380 (sub_180463380.c)
 *     sub_180467F90 @ 0x180467F90 (sub_180467F90.c)
 *     sub_1804680D0 @ 0x1804680D0 (sub_1804680D0.c)
 *     sub_180468910 @ 0x180468910 (sub_180468910.c)
 *     sub_18046AF50 @ 0x18046AF50 (sub_18046AF50.c)
 *     sub_18046B2E0 @ 0x18046B2E0 (sub_18046B2E0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180468234(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        char *a4,
        __int64 a5)
{
  unsigned int v7; // ebx
  __int64 v9; // r15
  LPVOID v10; // r14
  __int64 v11; // rcx
  int v12; // edi
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v16; // al
  char v17; // cl
  int v18; // eax
  void *v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // r8
  LPWSTR ExtensionW; // r8
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  int v31; // [rsp+28h] [rbp-D8h]
  int v32; // [rsp+30h] [rbp-D0h]
  void *v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v37; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38[69]; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL pszPath_8; // [rsp+298h] [rbp+198h]
  _BYTE v40[592]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v41[2]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v7 = a2;
  v9 = a5;
  v10 = 0LL;
  v35 = 0LL;
  v12 = sub_18046B2E0();
  if ( v12 < 0 )
    goto LABEL_44;
  if ( (qword_180705B40 & 0x100000) != 0 )
    sub_180085790(v11, &stru_18064A3A0, v13, 1u, (PEVENT_DATA_DESCRIPTOR)v41);
  v12 = (*(__int64 (__fastcall **)(_QWORD, char *, const IID *, __int64 *))(**(_QWORD **)(a1 + 840) + 160LL))(
          *(_QWORD *)(a1 + 840),
          a4,
          &stru_180621360,
          &v35);
  if ( v12 >= 0 )
    v12 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v35 + 128LL))(v35, a4);
  if ( (qword_180705B40 & 0x100000) != 0 )
    sub_180085790(v14, &stru_18064B760, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v41);
  if ( v12 < 0 )
    goto LABEL_44;
  sub_1800D21EC(dword_180706E98, 1u, 0);
  if ( (*(_BYTE *)(a1 + 224) & 0x10) == 0 || (v16 = sub_180348F00(a3, 8), v17 = 1, !v16) )
    v17 = 0;
  v18 = *(_DWORD *)(a1 + 224);
  if ( (v18 & 0x10) != 0 && ((v18 & 0x400) == 0 || v17) )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v35 + 176LL))(v35, v41);
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v35 + 152LL))(v35, &pv);
      if ( v12 >= 0 )
      {
        v37 = 0LL;
        sub_1800AF488(&v37, 0LL);
        SHELL32_853((const ITEMIDLIST *)pv, (PWSTR *)&v37, 0);
        CoTaskMemFree(pv);
        memset(v38, 0, sizeof(v38));
        v38[68] = 0LL;
        pszPath_8 = 0LL;
        memset(v40, 0, sizeof(v40));
        v19 = v37;
        v20 = -1LL;
        v21 = -1LL;
        do
          ++v21;
        while ( *((_WORD *)v37 + v21) );
        LODWORD(v38[0]) = v21;
        sub_18024E9EC(&v34, a4, 0xFFFFFFFFFFFFFFFFuLL);
        sub_180088D6C((void **)&v38[68], v34);
        if ( v38[68] )
        {
          sub_1804680D0(a1 + 16);
          ExtensionW = PathFindExtensionW((LPCWSTR)v38[68]);
          v24 = -1LL;
          do
            ++v24;
          while ( *(_WORD *)(v38[68] + 2 * v24) );
          do
            ++v20;
          while ( ExtensionW[v20] );
          HIDWORD(v38[0]) = v20 + 10 + LODWORD(v38[0]) - v24;
          v25 = sub_180468910(a1, v38, v41[0], 0LL);
          v12 = v25;
          if ( v25 >= 0 )
          {
            v10 = (LPVOID)v38[1];
            v32 = HIDWORD(v38[2]);
            v31 = HIDWORD(v38[2]);
            sub_180467F90(a1 + 16, v38[1]);
            v9 = a5;
LABEL_31:
            if ( pszPath_8 )
              LocalFree(pszPath_8);
            v26 = v38[68];
            if ( v38[68] )
              LocalFree((HLOCAL)v38[68]);
            if ( v19 )
              CoTaskMemFree(v19);
            v7 = a2;
            goto LABEL_38;
          }
          if ( v25 != -2147024690 && v25 != -2147024785 )
          {
            v9 = a5;
            if ( v25 == -2144927744 )
              v12 = -2144927743;
            goto LABEL_31;
          }
          v9 = a5;
        }
        v12 = -2144927688;
        goto LABEL_31;
      }
    }
LABEL_44:
    v29 = sub_18046AF50(a1, (unsigned int)v12, v7);
    if ( v29 != 2555907 )
      v12 = v29;
    goto LABEL_46;
  }
  if ( (v18 & 0x800) == 0
    || (v37 = 0LL, LODWORD(v37) = sub_180250E2C((LPCWSTR)a4, (_DWORD *)&v37 + 1), (_DWORD)v37 == -1) && GetLastError()
    || (v10 = v37) == 0LL )
  {
    v10 = *(LPVOID *)(a1 + 232);
  }
  v12 = sub_180463380((LPCWSTR)a4);
  if ( v12 == -2147024891 )
  {
    v12 = -2144927711;
    goto LABEL_44;
  }
  if ( v12 == -2147024893 )
    v12 = -2144927709;
LABEL_38:
  if ( v12 < 0 )
    goto LABEL_44;
  if ( (qword_180705B40 & 0x100000) != 0 )
    sub_180085790(v26, &stru_18064A7B0, v22, 1u, (PEVENT_DATA_DESCRIPTOR)v41);
  v12 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, LPVOID, __int64, int, int))(*(_QWORD *)v35 + 88LL))(
          v35,
          a4,
          *(unsigned int *)(a1 + 224),
          v10,
          v9,
          v31,
          v32);
  if ( (qword_180705B40 & 0x100000) != 0 )
    sub_180085790(v27, &stru_18064AC30, v28, 1u, (PEVENT_DATA_DESCRIPTOR)v41);
  if ( v12 < 0 )
    goto LABEL_44;
LABEL_46:
  sub_180034C40(&v35);
  return (unsigned int)v12;
}
