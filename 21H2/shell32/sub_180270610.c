/*
 * XREFs of sub_180270610 @ 0x180270610
 * Callers:
 *     sub_18026F9B0 @ 0x18026F9B0 (sub_18026F9B0.c)
 * Callees:
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C7A4 @ 0x18020C7A4 (sub_18020C7A4.c)
 *     sub_180229458 @ 0x180229458 (sub_180229458.c)
 *     sub_180232850 @ 0x180232850 (sub_180232850.c)
 *     sub_180268F68 @ 0x180268F68 (sub_180268F68.c)
 *     sub_180533BAC @ 0x180533BAC (sub_180533BAC.c)
 */

__int64 __fastcall sub_180270610(__int64 a1, ITEMIDLIST *a2, ITEMIDLIST **a3)
{
  int v6; // ebx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  LPVOID v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v23[22]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+110h] [rbp+10h] BYREF

  *a3 = 0LL;
  v6 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &ppv);
  if ( v6 >= 0 )
  {
    memset(v23, 0, sizeof(v23));
    v7 = sub_180533BAC(*(_QWORD *)(a1 + 72));
    v8 = (int)v23[4];
    if ( !v7 )
      v8 = 32;
    LODWORD(v23[4]) = v8;
    v9 = *(_QWORD *)(a1 + 72);
    HIDWORD(v23[5]) = -1;
    LODWORD(v23[6]) = -1;
    *(_OWORD *)&v23[2] = xmmword_180636E88;
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           &unk_18061F088,
           &stru_18061F0F8,
           &v19) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, void *, LPVOID *))v19)(v19, &unk_180622290, &v18) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, __int128 *))(*(_QWORD *)v18 + 24LL))(v18, &v24) >= 0 )
          sub_180268F68(&v24, v10, v11, (__int128 *)&v23[2]);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v12 = sub_18008A528(a2, -1091633127);
    if ( v12 )
      *(_DWORD *)(v12 + 4) = -1091633152;
    v13 = sub_18008A528(a2, -1091633133);
    if ( v13 )
      *(_DWORD *)(v13 + 4) = -1091633152;
    v6 = STORAGE_SHCreateShellItemArrayFromShellItem(*(_QWORD *)(a1 + 72), &stru_18061F048, &v21);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             v21,
             &unk_1806508E0,
             &v23[16]);
      if ( v6 >= 0 )
      {
        v6 = sub_18020C7A4(hInstance, v14, (__int64)v23[16], 0, (char **)&v23[1]);
        if ( v6 >= 0 )
        {
          v6 = sub_180229458(v16, v15, &v23[15]);
          if ( v6 >= 0 )
          {
            v6 = CoCreateInstance(&stru_180678478, 0LL, 1u, &stru_180650458, &v18);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *, const IID *, __int128 *))(*(_QWORD *)v18 + 24LL))(
                     v18,
                     v23,
                     &stru_1806281D0,
                     &v24);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v18 + 40LL))(
                       v18,
                       v24,
                       0LL,
                       &pv);
                if ( v6 >= 0 )
                {
                  v6 = sub_180232850((char *)a2, (char *)pv, a3);
                  CoTaskMemFree(pv);
                }
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v24 + 16LL))(v24);
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23[15] + 16LL))(v23[15]);
          }
          CoTaskMemFree(v23[1]);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23[16] + 16LL))(v23[16]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
