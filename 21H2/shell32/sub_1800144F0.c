/*
 * XREFs of sub_1800144F0 @ 0x1800144F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_0 @ 0x180014974 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_0.c)
 *     sub_180014C18 @ 0x180014C18 (sub_180014C18.c)
 *     sub_180014C90 @ 0x180014C90 (sub_180014C90.c)
 *     sub_180014E20 @ 0x180014E20 (sub_180014E20.c)
 *     sub_180014EC8 @ 0x180014EC8 (sub_180014EC8.c)
 *     sub_180014EF0 @ 0x180014EF0 (sub_180014EF0.c)
 *     sub_180014F30 @ 0x180014F30 (sub_180014F30.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18006B844 @ 0x18006B844 (sub_18006B844.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 *     sub_18059F8B4 @ 0x18059F8B4 (sub_18059F8B4.c)
 *     sub_18059F950 @ 0x18059F950 (sub_18059F950.c)
 *     sub_18059F9E8 @ 0x18059F9E8 (sub_18059F9E8.c)
 *     sub_18059FA84 @ 0x18059FA84 (sub_18059FA84.c)
 *     sub_18059FB7C @ 0x18059FB7C (sub_18059FB7C.c)
 *     sub_18059FD84 @ 0x18059FD84 (sub_18059FD84.c)
 *     sub_1805A02AC @ 0x1805A02AC (sub_1805A02AC.c)
 *     sub_1805A03D4 @ 0x1805A03D4 (sub_1805A03D4.c)
 *     sub_1805A0704 @ 0x1805A0704 (sub_1805A0704.c)
 *     sub_1805A0C88 @ 0x1805A0C88 (sub_1805A0C88.c)
 *     sub_1805A1B38 @ 0x1805A1B38 (sub_1805A1B38.c)
 *     sub_1805A21B4 @ 0x1805A21B4 (sub_1805A21B4.c)
 *     sub_1805A3088 @ 0x1805A3088 (sub_1805A3088.c)
 *     sub_1805A4104 @ 0x1805A4104 (sub_1805A4104.c)
 *     sub_1805A4708 @ 0x1805A4708 (sub_1805A4708.c)
 *     sub_1805A4F54 @ 0x1805A4F54 (sub_1805A4F54.c)
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall sub_1800144F0(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdi
  int v3; // r12d
  __int64 v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // r14
  unsigned int v9; // r13d
  __int64 v10; // rbx
  unsigned int v11; // eax
  char v12; // cl
  HRESULT v13; // eax
  unsigned int v14; // ebx
  DWORD v15; // ebx
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v20; // eax
  _QWORD *v21; // rdi
  __int64 v22; // rcx
  int v23; // eax
  LPVOID v24; // rbx
  void (__fastcall *v25)(LPVOID, WCHAR *, _QWORD, LPVOID *); // rdi
  DWORD v26; // edi
  DWORD i; // edx
  __int64 v28; // rax
  __int64 v29; // rbx
  void *v30; // r12
  void *v31; // rdi
  int v32; // eax
  __int64 v33; // rdx
  __int64 *v34; // r8
  void *v35; // rbx
  const WCHAR *v36; // rax
  const WCHAR *v37; // rax
  unsigned int v38; // eax
  int v39; // edx
  unsigned int v40; // ebx
  unsigned int v41; // edi
  __int64 v42; // [rsp+38h] [rbp-D0h] BYREF
  const WCHAR *v43; // [rsp+40h] [rbp-C8h] BYREF
  DWORD CurrentThreadId; // [rsp+48h] [rbp-C0h] BYREF
  DWORD v45; // [rsp+4Ch] [rbp-BCh]
  __int64 v46; // [rsp+50h] [rbp-B8h]
  __int64 (__fastcall *v47)(); // [rsp+58h] [rbp-B0h] BYREF
  void *v48; // [rsp+60h] [rbp-A8h]
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-A0h]
  RTL_SRWLOCK *v50; // [rsp+70h] [rbp-98h]
  __int64 v51; // [rsp+78h] [rbp-90h] BYREF
  __int64 v52; // [rsp+80h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-80h] BYREF
  HKEY phkResult; // [rsp+90h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v56; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp-60h] BYREF
  int v58; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v59; // [rsp+B4h] [rbp-54h]
  __int64 v60; // [rsp+C0h] [rbp-48h]
  void *v61; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v62; // [rsp+D0h] [rbp-38h]
  __int64 v63; // [rsp+D8h] [rbp-30h]
  const WCHAR *v64; // [rsp+E0h] [rbp-28h] BYREF
  __int64 (__fastcall **v65)(); // [rsp+E8h] [rbp-20h] BYREF
  char v66[24]; // [rsp+F0h] [rbp-18h] BYREF
  int v67; // [rsp+108h] [rbp+0h]
  __int64 v68; // [rsp+118h] [rbp+10h]
  WCHAR Name[264]; // [rsp+228h] [rbp+120h] BYREF
  WCHAR v70[264]; // [rsp+438h] [rbp+330h] BYREF
  void *retaddr; // [rsp+680h] [rbp+578h]

  v2 = (RTL_SRWLOCK *)(a1 + 96);
  SRWLock = (PSRWLOCK)(a1 + 96);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 96));
  v50 = v2;
  v3 = SHCORE_130(58LL);
  LODWORD(v46) = v3;
  if ( v3 == *(_DWORD *)(a1 + 84) )
  {
    v14 = 0;
  }
  else
  {
    sub_180014E20(&v65, "DataModelLoad");
    v65 = off_1805B0250;
    sub_180014C18(&v65);
    v5 = sub_180014C90(v4, sub_18059CFE0);
    v6 = *(_DWORD **)(v5 + 8);
    if ( *v6 > 5u && (unsigned __int8)sub_180088F14(*(_QWORD *)(v5 + 8), 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v52 = 0LL;
      v20 = sub_18012174C(&v65);
      sub_18003CD74((_DWORD)v6, (unsigned int)&unk_1806478A0, v68 + 8, v20, (__int64)&v52, (__int64)&CurrentThreadId);
    }
    if ( !v67 )
      sub_180089370(v66);
    hKey = 0LL;
    sub_180088C28(&hKey, 0LL);
    v7 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
           0,
           0x20019u,
           &hKey);
    if ( v7 )
    {
      v14 = sub_180212C50(retaddr, 1001LL, "shell\\shell32\\banners\\datamodel.cpp", v7);
    }
    else
    {
      v58 = 0;
      v59 = 31LL;
      v8 = 0LL;
      v60 = 0LL;
      v9 = 31;
      v10 = *(_QWORD *)(a1 + 16);
      if ( v10 )
      {
        v21 = (_QWORD *)(a1 + 8);
        do
        {
          if ( (unsigned __int8)sub_1805A3088(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v10 - 8)) )
          {
            v61 = 0LL;
            v62 = 0LL;
            v63 = 0LL;
            v22 = *(_QWORD *)(*v21 + 8 * v10 - 8);
            if ( (int)sub_180026FF8(&v61, L"%s_%s", *(_QWORD *)(v22 + 8), *(_QWORD *)(v22 + 32)) < 0
              || (v52 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v10 - 8), pv = v61,
                                                                        (int)sub_1805A0C88(&v58, &pv, &v52) < 0) )
            {
              sub_1805A4708(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v10 - 8));
            }
            sub_180055200(&v61);
          }
          else
          {
            v52 = *(_QWORD *)(*(_QWORD *)(*v21 + 8 * v10 - 8) + 32LL);
            sub_18059FA84(&v52);
            sub_1805A4104(a1 + 8, v10 - 1);
          }
          --v10;
        }
        while ( v10 );
        v8 = v60;
        v9 = v59;
      }
      v11 = sub_180014F30();
      if ( (int)(v11 + 0x80000000) < 0 || (v12 = 1, v11 == -2147024894) )
        v12 = 0;
      if ( v12 )
        sub_180121B74(retaddr, 1026LL, "shell\\shell32\\banners\\datamodel.cpp", v11);
      ppv = 0LL;
      sub_180018090(&ppv);
      v13 = CoCreateInstance(&stru_180624AE0, 0LL, 1u, &stru_18061D5A0, &ppv);
      v14 = v13;
      if ( v13 < 0 )
      {
        sub_1800D1940(retaddr, 1031LL, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)v13);
      }
      else
      {
        memset(Name, 0, 0x208uLL);
        v15 = 0;
        CurrentThreadId = 0;
        v16 = RegEnumKeyW(hKey, 0, Name, 0x104u);
        if ( !v16 )
        {
          do
          {
            phkResult = 0LL;
            sub_180088C28(&phkResult, 0LL);
            v23 = RegOpenKeyExW(hKey, Name, 0, 0x20019u, &phkResult);
            if ( v23 )
            {
              if ( v23 > 0 )
                v23 = (unsigned __int16)v23 | 0x80070000;
              LODWORD(v43) = v23;
              LODWORD(v42) = 2;
              sub_18059FB7C(&v42, &v43);
            }
            else
            {
              v56 = 0LL;
              v24 = ppv;
              v25 = *(void (__fastcall **)(LPVOID, WCHAR *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 136LL);
              sub_1800AF488(&v56, 0LL);
              v25(v24, Name, 0LL, &v56);
              memset(v70, 0, 0x208uLL);
              v26 = 0;
              for ( i = 0; ; i = v26 )
              {
                v45 = v26;
                v38 = RegEnumKeyW(phkResult, i, v70, 0x104u);
                if ( v38 )
                  break;
                v28 = sub_180114470(312LL, &unk_180704D38);
                if ( v28 )
                  v29 = sub_1805A03D4(v28);
                else
                  v29 = 0LL;
                v30 = (void *)v29;
                v52 = v29;
                if ( v29 )
                {
                  LODWORD(v43) = sub_1805A21B4(v29, Name, v56, v70);
                  if ( (int)v43 < 0 )
                  {
                    sub_18059F9E8(&v43);
                  }
                  else
                  {
                    v61 = 0LL;
                    v62 = 0LL;
                    v63 = 0LL;
                    if ( (int)sub_180026FF8(&v61, L"%s_%s", *(_QWORD *)(v29 + 8), *(_QWORD *)(v29 + 32)) < 0
                      || (v31 = v61, v43 = (const WCHAR *)v61, !v8)
                      || *(_DWORD *)sub_1805A4F54(v8, v9, &v43) != 1
                      || (LOBYTE(v47) = 0, v48 = v31, sub_18059FD84(&v58, &v47), v8 = v60, v9 = v59, !(_BYTE)v47) )
                    {
                      pv = 0LL;
                      sub_1800AF488(&pv, 0LL);
                      sub_1805A1B38(v29, &pv);
                      LODWORD(v42) = *(_DWORD *)v29;
                      v32 = 0;
                      v33 = *(_QWORD *)(a1 + 16);
                      if ( v33 != *(_QWORD *)(a1 + 32) || (v32 = sub_1801E5574(a1 + 8, v33 + 1), v32 >= 0) )
                      {
                        v34 = (__int64 *)(*(_QWORD *)(a1 + 8) + 8 * (*(_QWORD *)(a1 + 16))++);
                        if ( v34 )
                        {
                          v30 = 0LL;
                          v52 = 0LL;
                          *v34 = v29;
                        }
                      }
                      LODWORD(v43) = v32;
                      v35 = pv;
                      if ( v32 < 0 )
                      {
                        sub_18059F8B4(&v43);
                      }
                      else
                      {
                        v36 = &pszStart;
                        if ( pv )
                          v36 = (const WCHAR *)pv;
                        v43 = v36;
                        v37 = &pszStart;
                        if ( v61 )
                          v37 = (const WCHAR *)v61;
                        v64 = v37;
                        sub_18059F950(&v64, &v43, &v42);
                      }
                      if ( v35 )
                        CoTaskMemFree(v35);
                    }
                    sub_180055200(&v61);
                    v26 = v45;
                  }
                }
                else
                {
                  LODWORD(v43) = -2147024882;
                  LODWORD(v42) = 4;
                  sub_18059FB7C(&v42, &v43);
                }
                v52 = 0LL;
                if ( v30 )
                {
                  sub_1805A0704(v30);
                  sub_18011498C(v30);
                }
                ++v26;
              }
              sub_180014EF0(v38, 3LL);
              if ( v56 )
                CoTaskMemFree(v56);
              v15 = CurrentThreadId;
            }
            if ( phkResult )
              RegCloseKey(phkResult);
            CurrentThreadId = ++v15;
            v16 = RegEnumKeyW(hKey, v15, Name, 0x104u);
          }
          while ( !v16 );
          v3 = v46;
        }
        sub_180014EF0(v16, 1LL);
        if ( v58 )
        {
          LOBYTE(v51) = 0;
          v39 = 1;
          if ( v8 )
          {
            v40 = 0;
            do
            {
              if ( v40 >= v9 )
                break;
              if ( *(_DWORD *)(v8 + 24LL * v40) == 1 )
                v39 = sub_1805A02AC(&v51, v8 + 8 * (3LL * v40 + 1), v8 + 8 * (3LL * v40 + 2));
              ++v40;
            }
            while ( v39 );
          }
          v47 = sub_1805A16D0;
          v48 = 0LL;
          sub_18053273C(sub_1805324C0, &v47);
        }
        *(_DWORD *)(a1 + 84) = v3;
        v14 = 0;
      }
      sub_180018090(&ppv);
      v64 = (const WCHAR *)&v51;
      v17 = 1LL;
      if ( v8 )
      {
        v41 = 0;
        do
        {
          if ( v41 >= v9 )
            break;
          if ( *(_DWORD *)(v8 + 24LL * v41) == 1 )
            v17 = (unsigned int)sub_18006B844(&v64, v8 + 8 * (3LL * v41 + 1), v8 + 8 * (3LL * v41 + 2));
          ++v41;
        }
        while ( (_DWORD)v17 );
      }
      sub_180014EC8(&v58, v17);
      sub_180014EC8(&v58, v18);
      v2 = SRWLock;
    }
    if ( hKey )
      RegCloseKey(hKey);
    std::stringbuf::~stringbuf(&v65);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v14;
}
