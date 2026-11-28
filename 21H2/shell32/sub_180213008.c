/*
 * XREFs of sub_180213008 @ 0x180213008
 * Callers:
 *     sub_18020C7A4 @ 0x18020C7A4 (sub_18020C7A4.c)
 *     sub_18026F3D0 @ 0x18026F3D0 (sub_18026F3D0.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180208020 @ 0x180208020 (sub_180208020.c)
 *     sub_1802137C0 @ 0x1802137C0 (sub_1802137C0.c)
 *     sub_180219238 @ 0x180219238 (sub_180219238.c)
 *     sub_18021E4A4 @ 0x18021E4A4 (sub_18021E4A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180213008(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, LPWSTR *a6)
{
  __int64 v8; // rcx
  int v9; // edi
  int *v10; // rbx
  WCHAR *v11; // r12
  unsigned int v12; // esi
  __int64 v13; // rdx
  unsigned int i; // esi
  __int64 v15; // rdx
  int v16; // esi
  int v17; // r14d
  int v18; // eax
  const WCHAR *v19; // rax
  HRESULT v20; // eax
  int v22; // [rsp+28h] [rbp-81h]
  LPVOID lpMem; // [rsp+40h] [rbp-69h] BYREF
  LPCWSTR psz; // [rsp+48h] [rbp-61h] BYREF
  int v25; // [rsp+50h] [rbp-59h]
  __int64 v26; // [rsp+58h] [rbp-51h] BYREF
  LPWSTR *ppwsz; // [rsp+60h] [rbp-49h]
  __int128 v28; // [rsp+70h] [rbp-39h] BYREF
  int v29; // [rsp+80h] [rbp-29h]
  LPVOID pv; // [rsp+90h] [rbp-19h] BYREF
  __int64 v31; // [rsp+98h] [rbp-11h] BYREF
  LPVOID v32; // [rsp+A0h] [rbp-9h] BYREF
  int v33; // [rsp+A8h] [rbp-1h] BYREF
  unsigned int v34; // [rsp+ACh] [rbp+3h] BYREF

  ppwsz = a6;
  lpMem = 0LL;
  if ( sub_180035524((__int64 *)&lpMem, 5LL) )
  {
    v9 = sub_180054DC0(v8, 64, 0x104uLL, &psz);
    v10 = (int *)lpMem;
    if ( v9 >= 0 )
    {
      v25 = 0;
      v11 = (WCHAR *)psz;
      v26 = (__int64)psz;
      psz = (LPCWSTR)260;
      if ( a2
        && (v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v34), v12 = 0, v34) )
      {
        while ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, v12, &v31);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v31 + 40LL))(v31, 2147844096LL, &pv);
            if ( v9 >= 0 )
            {
              v33 = 4;
              if ( (int)sub_1802137C0(pv, v13, 1LL, &v33) >= 0 && !v33 )
              {
                CoTaskMemFree(pv);
                v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v31 + 40LL))(v31, 0LL, &pv);
              }
              if ( v9 >= 0 )
              {
                v9 = sub_180208020((__int64 *)&lpMem, (__int64)pv, 0LL);
                if ( v9 < 0 )
                  CoTaskMemFree(pv);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
          }
          if ( ++v12 >= v34 )
            goto LABEL_17;
        }
      }
      else
      {
LABEL_17:
        if ( v9 >= 0 )
        {
          if ( a1 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, LPVOID *))(*(_QWORD *)a1 + 64LL))(
                   a1,
                   0LL,
                   &stru_18061F018,
                   &pv);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v34);
              for ( i = 0; v9 >= 0; ++i )
              {
                if ( i >= v34 )
                  break;
                v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, __int64 *))(*(_QWORD *)pv + 32LL))(
                       pv,
                       i,
                       &unk_1806281E8,
                       &v31);
                if ( v9 >= 0 )
                {
                  v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 32LL))(v31, &v33);
                  if ( v9 >= 0 && v33 == 1 )
                  {
                    v28 = *(_OWORD *)&xmmword_180622258;
                    v29 = 0;
                    v9 = sub_18021E4A4(v31, v15, &v28, &v32);
                    if ( v9 >= 0 )
                    {
                      v9 = sub_180208020((__int64 *)&lpMem, (__int64)v32, 0LL);
                      if ( v9 < 0 )
                        CoTaskMemFree(v32);
                    }
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
          }
        }
      }
      v16 = 0;
      v17 = v25;
      while ( 1 )
      {
        v18 = v10 ? *v10 : 0;
        if ( v16 >= v18 )
          break;
        v19 = (const WCHAR *)sub_180049680(v10, v16);
        v9 = sub_180219238(v19, v17, v22, (__int64)&v26, (__int64)&psz);
        if ( v9 >= 0 )
          v17 = 1;
        ++v16;
      }
      if ( v9 == -2147024774 )
        v9 = 1;
      if ( v9 >= 0 )
      {
        v20 = SHStrDupW(v11, ppwsz);
        if ( v20 < 0 )
          v9 = v20;
      }
      LocalFree(v11);
    }
    if ( v10 )
    {
      sub_180049370(v10, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
      v10 = 0LL;
    }
  }
  else
  {
    v9 = -2147024882;
    v10 = (int *)lpMem;
  }
  if ( v10 )
  {
    sub_180049370(v10, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_180054C10(0LL);
  }
  return (unsigned int)v9;
}
