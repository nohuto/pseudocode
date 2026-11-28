/*
 * XREFs of sub_1804582B0 @ 0x1804582B0
 * Callers:
 *     sub_1804579B0 @ 0x1804579B0 (sub_1804579B0.c)
 *     sub_18045A090 @ 0x18045A090 (sub_18045A090.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800BD5E4 @ 0x1800BD5E4 (sub_1800BD5E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_898 @ 0x180250CA0 (SHELL32_898.c)
 *     sub_180273200 @ 0x180273200 (sub_180273200.c)
 *     sub_1804574FC @ 0x1804574FC (sub_1804574FC.c)
 *     sub_180458D34 @ 0x180458D34 (sub_180458D34.c)
 *     sub_180458EF4 @ 0x180458EF4 (sub_180458EF4.c)
 *     sub_180459234 @ 0x180459234 (sub_180459234.c)
 */

__int64 __fastcall sub_1804582B0(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  unsigned int v5; // eax
  LPCITEMIDLIST *v6; // r14
  unsigned __int64 v7; // r12
  __int64 v8; // rcx
  BOOL v9; // r13d
  int v10; // r15d
  __int64 v11; // rdi
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 *v17; // rcx
  __int64 *v18; // rcx
  STGMEDIUM v20; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h]
  _QWORD v22[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v23; // [rsp+70h] [rbp-98h]
  int v24; // [rsp+74h] [rbp-94h]
  __int64 v25; // [rsp+78h] [rbp-90h]
  LPCITEMIDLIST *v26; // [rsp+80h] [rbp-88h] BYREF
  WCHAR String1[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR String2[264]; // [rsp+298h] [rbp+190h] BYREF

  v4 = sub_180458D34(*(_QWORD *)a1, *(_QWORD *)(a1 + 80), a3, String1);
  if ( v4 >= 0 )
  {
    STORAGE_SHCreateDirectory(0LL, String1);
    v5 = *(_DWORD *)(a1 + 16);
    if ( v5 )
    {
      if ( v5 <= 2 )
      {
        if ( *(_DWORD *)(a1 + 24) )
        {
          sub_180459234(a1);
        }
        else
        {
          v16 = *(_QWORD *)(a1 + 64);
          v22[1] = 0LL;
          v24 = -1;
          v21 = 0LL;
          LOWORD(v22[0]) = 15;
          *(_OWORD *)&v20.hBitmap = 0LL;
          v23 = 1;
          LODWORD(v25) = 1;
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *, HBITMAP *))(*(_QWORD *)v16 + 24LL))(v16, v22, &v20.hBitmap);
          if ( v4 < 0 )
            goto LABEL_35;
          sub_180458EF4(a1, v20.pUnkForRelease);
          ReleaseStgMedium((LPSTGMEDIUM)&v20.hBitmap);
        }
      }
      else if ( v5 == 3 )
      {
        v6 = 0LL;
        LODWORD(v7) = 0;
        v26 = 0LL;
        if ( *(_DWORD *)(a1 + 20) )
        {
          v7 = (unsigned int)sub_180273200(*(_QWORD *)(a1 + 64));
          if ( is_mul_ok(v7, 8uLL) )
          {
            sub_18004867C(v8, 1, 8 * v7, (void **)&v26);
            v6 = v26;
          }
        }
        v9 = *(_DWORD *)(a1 + 44) && (*(_BYTE *)(a1 + 48) & 4) == 0;
        v10 = 0;
        v11 = 0LL;
        do
        {
          if ( (unsigned int)v11 >= 6 )
            break;
          if ( (int)SHGetFolderPathEx_0(*(&off_1805D2660 + v11), 0x4000LL, 0LL, String2, 260) >= 0
            && (SHELL32_850(String2, String1) & 0xA) != 0 )
          {
            v10 = 1;
          }
          v11 = (unsigned int)(v11 + 1);
        }
        while ( !v10 );
        v12 = *(_QWORD *)(a1 + 72);
        v13 = v9 | 8;
        if ( !v10 )
          v13 = v9;
        if ( v12 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 312LL))(v12, 0LL);
        v4 = SHELL32_898(*(_QWORD *)(a1 + 8), 0LL, String1, *(_QWORD *)(a1 + 64), v13, (__int64)v6, v7);
        if ( v6 )
        {
          v14 = *(_QWORD *)(a1 + 72);
          if ( v14 )
            sub_1804574FC(v14, v6, v7, *(_QWORD *)(a1 + 64), (a1 + 36) & -(__int64)(*(_DWORD *)(a1 + 32) != 0));
          sub_1800BD5E4((LPVOID *)v6, v7);
        }
        v15 = *(_QWORD *)(a1 + 72);
        if ( v15 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 312LL))(v15, 1LL);
      }
    }
    if ( v4 >= 0 && *(_DWORD *)(a1 + 52) )
    {
      v17 = *(__int64 **)(a1 + 64);
      LODWORD(v26) = *(_DWORD *)(a1 + 52);
      sub_180005BB0(v17, word_180700740, &v26, 4u);
      v18 = *(__int64 **)(a1 + 64);
      LODWORD(v26) = *(_DWORD *)(a1 + 52);
      sub_180005BB0(v18, word_18070072E, &v26, 4u);
    }
  }
LABEL_35:
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return (unsigned int)v4;
}
