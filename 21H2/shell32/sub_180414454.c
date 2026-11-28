/*
 * XREFs of sub_180414454 @ 0x180414454
 * Callers:
 *     sub_1804135D0 @ 0x1804135D0 (sub_1804135D0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180018454 @ 0x180018454 (sub_180018454.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     SHCreateAssociationRegistration_0 @ 0x18004BF2C (SHCreateAssociationRegistration_0.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHELL32_764 @ 0x1800A63F0 (SHELL32_764.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A6030 @ 0x1802A6030 (sub_1802A6030.c)
 *     sub_1804148D4 @ 0x1804148D4 (sub_1804148D4.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180414454(_QWORD *a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  LPCWSTR *v4; // r14
  LSTATUS v5; // eax
  DWORD v6; // eax
  LSTATUS v7; // eax
  __int64 v8; // rcx
  int v9; // esi
  void *v10; // rbx
  int (__fastcall *v11)(void *, WCHAR *, _QWORD, __int64, __int64 *); // rdi
  _WORD *v12; // r14
  _WORD *v13; // r12
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, __int64, _QWORD, __int64 *); // rdi
  __int64 v18; // rdx
  _QWORD *v19; // rdx
  unsigned int v21; // [rsp+48h] [rbp-C0h]
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h]
  LPCWSTR *v24; // [rsp+60h] [rbp-A8h]
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, __int128 *, __int64 *); // [rsp+70h] [rbp-98h] BYREF
  void *ppv; // [rsp+78h] [rbp-90h] BYREF
  DWORD cchClass; // [rsp+80h] [rbp-88h] BYREF
  DWORD cchName; // [rsp+84h] [rbp-84h] BYREF
  __int64 v30; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h] BYREF
  __int64 v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-58h]
  __int64 v36; // [rsp+B8h] [rbp-50h]
  WCHAR Name[264]; // [rsp+C8h] [rbp-40h] BYREF
  WCHAR Class[264]; // [rsp+2D8h] [rbp+1D0h] BYREF

  v2 = sub_180018454(a1, 2uLL);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v2 = SHCreateAssociationRegistration_0(&stru_180623D78, &ppv);
    v3 = 0;
    v21 = 0;
    if ( v2 >= 0 )
    {
      v4 = (LPCWSTR *)&unk_1805FB4D8;
      v24 = (LPCWSTR *)&unk_1805FB4D8;
      do
      {
        if ( v3 >= 2 )
          break;
        v5 = RegOpenKeyExW(HKEY_CURRENT_USER, *(v4 - 1), 0, 0x20019u, &hKey);
        v2 = v5;
        if ( v5 > 0 )
          v2 = (unsigned __int16)v5 | 0x80070000;
        if ( v2 == -2147024894 || v2 == -2147024891 )
        {
          v2 = 0;
        }
        else if ( v2 >= 0 )
        {
          v6 = 0;
          do
          {
            cchName = 260;
            cchClass = 260;
            LODWORD(v23) = v6 + 1;
            v7 = RegEnumKeyExW(hKey, v6, Name, &cchName, 0LL, Class, &cchClass, 0LL);
            v9 = v7;
            if ( v7 > 0 )
              v9 = (unsigned __int16)v7 | 0x80070000;
            if ( v9 < 0 )
              break;
            v9 = sub_18004867C(v8, 1, 0x7BAuLL, &pv);
            if ( v9 < 0 )
            {
              v12 = pv;
            }
            else
            {
              v31 = 0LL;
              v32 = 0LL;
              v33 = 0LL;
              v10 = ppv;
              v11 = *(int (__fastcall **)(void *, WCHAR *, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 64LL);
              sub_180055200((__int64)&v31);
              v32 = -1LL;
              v33 = -1LL;
              if ( v11(v10, Name, *(unsigned int *)v4, 2LL, &v31) < 0 || (unsigned __int8)sub_1804148D4(v31) )
              {
                v12 = pv;
              }
              else
              {
                v12 = pv;
                v9 = sub_180092E30(pv, 260LL, (__int64)Name);
                if ( v9 >= 0 )
                {
                  v13 = v12 + 520;
                  v14 = sub_180092E30(v12 + 520, 39LL, v31);
                  v9 = v14;
                  if ( v14 < 0 )
                  {
                    if ( v14 == -2147024774 )
                    {
                      *v13 = 0;
                      v9 = 0;
                    }
                  }
                  else
                  {
                    v12[260] = 0;
                    v26 = 0LL;
                    v30 = 0LL;
                    sub_18001757C((__int64 *)&v26);
                    v9 = SHELL32_764(&xmmword_18061F9E8, (__int64)&unk_18061F9D8, &v26);
                    if ( v9 >= 0 )
                    {
                      v15 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *), __int64))(*v26)[4])(
                              v26,
                              v31);
                      v9 = v15;
                      if ( v15 < 0 )
                      {
                        if ( v15 == -2147023741 )
                        {
                          *v13 = 0;
                          v9 = 0;
                        }
                      }
                      else
                      {
                        v9 = sub_1802A6030(&v26, &v30);
                        if ( v9 >= 0 )
                        {
                          v34 = 0LL;
                          v35 = 0LL;
                          v36 = 0LL;
                          v16 = v30;
                          v17 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v30 + 24LL);
                          sub_180055200((__int64)&v34);
                          v35 = -1LL;
                          v36 = -1LL;
                          if ( v17(v16, 35061768LL, 0LL, &v34) >= 0 )
                            v9 = sub_180092E30(v12 + 260, 260LL, v34);
                          sub_180055200((__int64)&v34);
                        }
                      }
                    }
                    sub_180018090(&v30);
                    sub_18001757C((__int64 *)&v26);
                  }
                  if ( v9 >= 0 && *v13 )
                  {
                    v9 = 0;
                    v18 = a1[1];
                    if ( v18 != a1[3] || (v9 = sub_180018454(a1, v18 + 1), v9 >= 0) )
                    {
                      v19 = (_QWORD *)(*a1 + 8 * a1[1]++);
                      if ( v19 )
                        *v19 = v12;
                    }
                    if ( v9 >= 0 )
                      v12 = 0LL;
                    pv = v12;
                  }
                }
              }
              sub_180055200((__int64)&v31);
            }
            CoTaskMemFree(v12);
            v4 = v24;
            v6 = v23;
          }
          while ( v9 >= 0 );
          RegCloseKey(hKey);
          v2 = 0;
          if ( v9 != -2147024637 )
            v2 = v9;
          v3 = v21;
        }
        v21 = ++v3;
        v4 += 2;
        v24 = v4;
      }
      while ( v2 >= 0 );
    }
    sub_18001757C((__int64 *)&ppv);
  }
  return (unsigned int)v2;
}
