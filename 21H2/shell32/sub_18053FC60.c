/*
 * XREFs of sub_18053FC60 @ 0x18053FC60
 * Callers:
 *     sub_180540010 @ 0x180540010 (sub_180540010.c)
 * Callees:
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180100260 @ 0x180100260 (sub_180100260.c)
 *     sub_180122020 @ 0x180122020 (sub_180122020.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 *     sub_18053F5D0 @ 0x18053F5D0 (sub_18053F5D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18053FC60(LPCWCH lpString2, BYTE **a2, LONG *a3)
{
  BYTE **v4; // r15
  HRESULT v6; // esi
  int *v7; // rbx
  unsigned int v8; // r14d
  bool v9; // di
  WCHAR *v10; // r15
  bool v11; // di
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // edi
  __int64 v17; // rax
  LPCWCH lpString1; // [rsp+38h] [rbp-79h] BYREF
  __int64 v20; // [rsp+40h] [rbp-71h] BYREF
  __int64 v21; // [rsp+48h] [rbp-69h] BYREF
  __int64 v22; // [rsp+50h] [rbp-61h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-59h] BYREF
  __int128 v24; // [rsp+68h] [rbp-49h] BYREF
  int v25; // [rsp+78h] [rbp-39h]
  __int128 v26; // [rsp+88h] [rbp-29h] BYREF
  int v27; // [rsp+98h] [rbp-19h]
  __int128 v28; // [rsp+A8h] [rbp-9h] BYREF
  int v29; // [rsp+B8h] [rbp+7h]
  __int64 v30; // [rsp+C8h] [rbp+17h]
  BYTE **v31; // [rsp+120h] [rbp+6Fh] BYREF
  unsigned int v32; // [rsp+128h] [rbp+77h] BYREF
  __int64 v33; // [rsp+130h] [rbp+7Fh] BYREF

  v31 = a2;
  v30 = -2LL;
  v4 = a2;
  *a2 = 0LL;
  *a3 = 0;
  v6 = CoCreateInstance(&stru_180625D70, 0LL, 1u, &stru_180661480, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_180661450, &v22);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 88LL))(v22, 0xFFFFFFFFLL, &v21);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v32);
        if ( v6 >= 0 )
        {
          v7 = (int *)sub_180049F60(4);
          if ( v7 )
          {
            v6 = -2147023728;
            v8 = 0;
            if ( v32 )
            {
              do
              {
                if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v21 + 32LL))(
                       v21,
                       v8,
                       &stru_18061F1D8,
                       &v33) >= 0 )
                {
                  sub_18000BBA0(&v20, v33);
                  lpString1 = 0LL;
                  v26 = xmmword_180677EB8;
                  v27 = 100;
                  if ( (int)sub_180205848(&v20, &v26, &lpString1) >= 0 )
                  {
                    v9 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                    CoTaskMemFree((LPVOID)lpString1);
                    if ( v9 )
                      goto LABEL_15;
                  }
                  lpString1 = 0LL;
                  v28 = xmmword_180677ED0;
                  v29 = 100;
                  if ( (int)sub_180205848(&v20, &v28, &lpString1) < 0 )
                  {
                    v24 = xmmword_180626208;
                    v25 = 2;
                    sub_180205848(&v20, &v24, &lpString1);
                  }
                  v10 = (WCHAR *)lpString1;
                  if ( lpString1 )
                  {
                    v11 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                    CoTaskMemFree(v10);
                    if ( v11 )
                    {
LABEL_15:
                      v12 = v33;
                      v13 = sub_180100260(
                              v7,
                              v33,
                              0,
                              (unsigned int (__fastcall *)(__int64, _QWORD, __int64))sub_18053FB90,
                              0LL,
                              3);
                      v14 = sub_18003EE20((__int64)v7, v13, v12);
                      v15 = v33;
                      if ( v14 >= 0 )
                        v15 = 0LL;
                      v33 = v15;
                    }
                  }
                  sub_180034C40(&v33);
                  sub_180122020(&v20);
                }
                ++v8;
              }
              while ( v8 < v32 );
              v4 = v31;
            }
            v16 = *v7 - 1;
            do
            {
              if ( v16 < 0 )
                break;
              v17 = sub_180049680(v7, v16);
              sub_18000BBA0(&v31, v17);
              v24 = xmmword_180626250;
              v25 = 24;
              if ( (int)sub_18053F5D0(&v31, &v24, v4, a3) >= 0 )
                v6 = 0;
              sub_180122020((__int64 *)&v31);
              --v16;
            }
            while ( v6 < 0 );
          }
          else
          {
            v6 = -2147024882;
          }
          if ( v7 )
          {
            sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
            sub_180054C10(0LL);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
