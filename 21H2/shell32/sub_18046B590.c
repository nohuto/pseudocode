/*
 * XREFs of sub_18046B590 @ 0x18046B590
 * Callers:
 *     sub_180466250 @ 0x180466250 (sub_180466250.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_18010FBB4 @ 0x18010FBB4 (sub_18010FBB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802357C8 @ 0x1802357C8 (sub_1802357C8.c)
 *     sub_180237C90 @ 0x180237C90 (sub_180237C90.c)
 *     sub_18041E3B8 @ 0x18041E3B8 (sub_18041E3B8.c)
 *     sub_180469398 @ 0x180469398 (sub_180469398.c)
 *     sub_18046B2E0 @ 0x18046B2E0 (sub_18046B2E0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18046B590(__int64 a1, char a2, _BYTE *a3)
{
  int v6; // ebx
  const WCHAR *v7; // rdx
  char v8; // si
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, __int64 *); // rdi
  int v14; // eax
  PWSTR v15; // rax
  _BYTE v17[16]; // [rsp+30h] [rbp-29h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-19h]
  __int64 v19; // [rsp+50h] [rbp-9h] BYREF
  __int64 v20; // [rsp+58h] [rbp-1h] BYREF
  PWSTR ppszPathOut; // [rsp+60h] [rbp+7h] BYREF
  __int64 v22; // [rsp+68h] [rbp+Fh]
  __int64 v23; // [rsp+70h] [rbp+17h]
  __int64 v24; // [rsp+78h] [rbp+1Fh] BYREF

  *a3 = 0;
  v6 = sub_18046B2E0(a1);
  if ( v6 >= 0 )
  {
    sub_1802357C8(*(void **)(a1 + 840), *(_QWORD *)(a1 + 216), &v19);
    if ( (_DWORD)v19 )
    {
      *a3 = 1;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 840) + 32LL))(
              *(_QWORD *)(a1 + 840),
              *(_QWORD *)(a1 + 216),
              v17) )
      {
        ppszPathOut = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v7 = *(const WCHAR **)(a1 + 272);
        if ( !v7 )
        {
          sub_18010FBB4((__int64)&ppszPathOut);
          v22 = -1LL;
          v23 = -1LL;
          v6 = PathAllocCombine(*(PCWSTR *)(a1 + 264), (PCWSTR)(a1 + 296), 1u, &ppszPathOut);
          if ( v6 < 0 )
          {
LABEL_27:
            sub_180237C90((__int64)v17);
            sub_18010FBB4((__int64)&ppszPathOut);
            return (unsigned int)v6;
          }
          v7 = ppszPathOut;
        }
        if ( (unsigned int)SHELL32_850((WCHAR *)lpString2, v7) == 2 )
        {
          if ( !*(_QWORD *)(a1 + 272) )
          {
            *(_DWORD *)(a1 + 820) = 0;
            v15 = ppszPathOut;
            ppszPathOut = 0LL;
            v23 = 0LL;
            v22 = 0LL;
            *(_QWORD *)(a1 + 272) = v15;
          }
        }
        else
        {
          v8 = 0;
          v20 = 0LL;
          sub_180018090(&v20);
          v6 = FECommon_CSyncRootManager_CreateInstance(&stru_18061D5A0, &v20);
          if ( v6 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, LPCWCH, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v20 + 32LL))(
                   v20,
                   lpString2,
                   0LL,
                   0LL,
                   0LL);
            v6 = v9;
            if ( v9 < 0 )
            {
              if ( (unsigned int)sub_18041E3B8(v9) )
                v6 = 0;
            }
            else
            {
              v8 = 1;
            }
            if ( v6 >= 0 && (v8 || (a2 & 2) != 0) )
            {
              if ( *(_BYTE *)(a1 + 240) )
              {
                v6 = -2144927677;
              }
              else if ( (*(_BYTE *)(a1 + 224) & 0x10) != 0 )
              {
                v19 = 0LL;
                sub_18001757C(&v19);
                v6 = sub_180469398(a1, v10, v11, &v19);
                if ( v6 >= 0 )
                {
                  v24 = 0LL;
                  v12 = v19;
                  v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 24LL);
                  sub_180018090(&v24);
                  v14 = v13(v12, 1LL, &v24);
                  if ( !v14 )
                    v14 = -2144927677;
                  v6 = v14;
                  sub_180018090(&v24);
                }
                sub_18001757C(&v19);
              }
            }
          }
          sub_180018090(&v20);
        }
        goto LABEL_27;
      }
    }
  }
  return (unsigned int)v6;
}
