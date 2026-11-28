/*
 * XREFs of sub_180497438 @ 0x180497438
 * Callers:
 *     sub_180498B30 @ 0x180498B30 (sub_180498B30.c)
 *     sub_180498B80 @ 0x180498B80 (sub_180498B80.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002C890 @ 0x18002C890 (sub_18002C890.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18002D2B0 @ 0x18002D2B0 (sub_18002D2B0.c)
 *     sub_18002E80C @ 0x18002E80C (sub_18002E80C.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800428C0 @ 0x1800428C0 (sub_1800428C0.c)
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_180042AEC @ 0x180042AEC (sub_180042AEC.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_18005B754 @ 0x18005B754 (sub_18005B754.c)
 *     sub_18006AD1C @ 0x18006AD1C (sub_18006AD1C.c)
 *     sub_180085D98 @ 0x180085D98 (sub_180085D98.c)
 *     sub_18008B4AC @ 0x18008B4AC (sub_18008B4AC.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     SHELL32_95 @ 0x18009E410 (SHELL32_95.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180120360 @ 0x180120360 (sub_180120360.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180137E48 @ 0x180137E48 (sub_180137E48.c)
 *     sub_180137E84 @ 0x180137E84 (sub_180137E84.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE18C @ 0x1801DE18C (sub_1801DE18C.c)
 *     sub_1801E0664 @ 0x1801E0664 (sub_1801E0664.c)
 *     sub_180412728 @ 0x180412728 (sub_180412728.c)
 *     sub_180493ED0 @ 0x180493ED0 (sub_180493ED0.c)
 *     sub_180493F08 @ 0x180493F08 (sub_180493F08.c)
 *     sub_180494180 @ 0x180494180 (sub_180494180.c)
 *     sub_1804941F8 @ 0x1804941F8 (sub_1804941F8.c)
 *     sub_180494230 @ 0x180494230 (sub_180494230.c)
 *     sub_180494CF8 @ 0x180494CF8 (sub_180494CF8.c)
 *     sub_18049576C @ 0x18049576C (sub_18049576C.c)
 *     sub_18049662C @ 0x18049662C (sub_18049662C.c)
 *     sub_180498444 @ 0x180498444 (sub_180498444.c)
 *     sub_1804984A0 @ 0x1804984A0 (sub_1804984A0.c)
 *     sub_18049941C @ 0x18049941C (sub_18049941C.c)
 *     sub_18049962C @ 0x18049962C (sub_18049962C.c)
 *     sub_18049972C @ 0x18049972C (sub_18049972C.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 *     sub_180499C4C @ 0x180499C4C (sub_180499C4C.c)
 *     sub_180499E38 @ 0x180499E38 (sub_180499E38.c)
 *     sub_18049A124 @ 0x18049A124 (sub_18049A124.c)
 *     sub_18049A538 @ 0x18049A538 (sub_18049A538.c)
 *     sub_18049A608 @ 0x18049A608 (sub_18049A608.c)
 *     sub_18049A798 @ 0x18049A798 (sub_18049A798.c)
 *     sub_18049A968 @ 0x18049A968 (sub_18049A968.c)
 *     sub_18049AECC @ 0x18049AECC (sub_18049AECC.c)
 *     sub_18049B0B4 @ 0x18049B0B4 (sub_18049B0B4.c)
 *     sub_18049B150 @ 0x18049B150 (sub_18049B150.c)
 *     sub_18049B928 @ 0x18049B928 (sub_18049B928.c)
 *     sub_18049C24C @ 0x18049C24C (sub_18049C24C.c)
 */

// Hidden C++ exception states: #wind=28
__int64 __fastcall sub_180497438(_QWORD *a1, const ITEMIDLIST *a2, ITEMIDLIST *a3, unsigned int a4, int a5)
{
  const ITEMIDLIST *v6; // rsi
  __int64 v9; // rdx
  ITEMIDLIST *v10; // rdi
  ITEMIDLIST *v11; // rax
  ITEMIDLIST *v12; // rax
  const WCHAR *v13; // rax
  HANDLE Mutex; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  signed int v19; // r14d
  void *v20; // rbx
  void **v21; // r15
  __int64 v22; // rdx
  int v23; // eax
  void *v24; // rcx
  int v25; // r15d
  LPWSTR *v26; // rbx
  void *v27; // rdx
  __int64 v28; // rax
  void (__fastcall *v29)(_QWORD *, LPVOID, wchar_t **); // rbx
  __int64 v30; // rdx
  __int64 v31; // r8
  wchar_t *v32; // rdx
  __int64 v33; // rbx
  int ActivationFactory; // ebx
  _FILETIME v35; // rbx
  __int64 (__fastcall *v36)(_FILETIME, void *, LPVOID *); // rsi
  LPVOID v37; // rbx
  __int64 (__fastcall *v38)(LPVOID, PVOID, PVOID); // r14
  PVOID Reserved1; // rsi
  HSTRING_HEADER *v40; // rax
  LPWSTR *v41; // rax
  LPWSTR *v42; // rbx
  __int64 v43; // rdx
  int v44; // eax
  __int64 v45; // rax
  void (__fastcall *v46)(_QWORD *, LPVOID, LPVOID **); // rbx
  unsigned int v47; // eax
  __int64 v48; // rdx
  char v49; // [rsp+30h] [rbp-D0h]
  const ITEMIDLIST *v51; // [rsp+38h] [rbp-C8h]
  void *v52; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v53; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v54; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER v55; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER v56; // [rsp+78h] [rbp-88h] BYREF
  LPVOID Src; // [rsp+98h] [rbp-68h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v59; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID *p_pv; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v63; // [rsp+C8h] [rbp-38h]
  LPWSTR *ppwsz; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t *Str; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v66; // [rsp+E0h] [rbp-20h]
  __int64 v67; // [rsp+E8h] [rbp-18h]
  ITEMIDLIST *v68; // [rsp+F0h] [rbp-10h]
  __int128 v69; // [rsp+F8h] [rbp-8h] BYREF
  const WCHAR *v70; // [rsp+108h] [rbp+8h] BYREF
  __int64 v71; // [rsp+110h] [rbp+10h]
  __int64 v72; // [rsp+118h] [rbp+18h]
  HSTRING_HEADER hstringHeader; // [rsp+120h] [rbp+20h] BYREF
  __int64 v74; // [rsp+138h] [rbp+38h]
  __int64 v75; // [rsp+140h] [rbp+40h] BYREF
  __int64 v76; // [rsp+148h] [rbp+48h]
  __int64 v77; // [rsp+150h] [rbp+50h]
  __int64 v78; // [rsp+158h] [rbp+58h] BYREF
  __int64 v79; // [rsp+160h] [rbp+60h]
  __int64 v80; // [rsp+168h] [rbp+68h]
  _QWORD v81[40]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR psz[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR Filename[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  __int64 retaddr; // [rsp+728h] [rbp+628h]

  v6 = a2;
  v51 = a2;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 112LL))(a1) )
    return 2147942405LL;
  sub_180493F08((__int64)v81);
  v81[0] = off_1805EE490;
  sub_18049A798(v81);
  v53 = 0LL;
  v59 = 0LL;
  v10 = 0LL;
  v68 = 0LL;
  if ( v6 )
  {
    v11 = (ITEMIDLIST *)SHELL32_95((__int64)v6, v9);
    v53 = v11;
    if ( v11 )
      v6 = v11;
    v51 = v6;
  }
  if ( (unsigned __int64)a3 >= 0x10000 )
  {
    v12 = (ITEMIDLIST *)SHELL32_95((__int64)a3, v9);
    v59 = v12;
    if ( v12 )
      a3 = v12;
  }
  v54 = 0LL;
  v13 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*a1 + 200LL))(a1);
  Mutex = CreateMutexExW(0LL, v13, 0, 0x1F0001u);
  if ( Mutex )
  {
    sub_180042AEC((__int64 *)&v54, (__int64)Mutex);
    v19 = 0;
  }
  else
  {
    v19 = sub_1801DE18C(v16, v15, v17, v18);
  }
  v20 = 0LL;
  v52 = 0LL;
  if ( v19 >= 0 )
  {
    v21 = (void **)sub_1800428C0(&v54, &ppwsz);
    if ( &v52 != v21 )
    {
      sub_1801E0664(&v52, *v21);
      *v21 = 0LL;
      v20 = v52;
    }
    if ( ppwsz )
    {
      SystemTimeAsFileTime = (_FILETIME)ppwsz;
      Src = sub_18005B580;
      sub_180120360((__int64 (__fastcall **)(_QWORD))&Src, &SystemTimeAsFileTime);
    }
    if ( !v20 )
      v19 = -2147019873;
  }
  v69 = 0LL;
  if ( v19 >= 0 && (int)sub_18002C8E0((__int64 *)&v69, (__int64)a1) >= 0 )
  {
    v49 = 0;
    Src = 0LL;
    if ( !v6 )
    {
      if ( a3 )
      {
        if ( sub_180137E84(dword_180704490) )
        {
          v25 = -2147467259;
        }
        else
        {
          v25 = (*(__int64 (__fastcall **)(_QWORD *, WCHAR *, __int64))(*a1 + 96LL))(a1, psz, 260LL);
          if ( v25 >= 0 )
          {
            v41 = (LPWSTR *)sub_1800B8AC0(8uLL);
            v42 = v41;
            ppwsz = v41;
            if ( v41 )
            {
              *v41 = 0LL;
            }
            else
            {
              v42 = 0LL;
              ppwsz = 0LL;
            }
            if ( v42 )
            {
              v25 = SHStrDupW(psz, v42);
              if ( v25 >= 0 )
              {
                v25 = sub_180494CF8((__int64)v42, a3, &Src);
                if ( v25 >= 0 )
                {
                  sub_18008B4AC(a3, &pv);
                  v25 = sub_18049A538(Src);
                  LOBYTE(v43) = 1;
                  sub_180499C4C(&unk_1807044A0, v43);
                  if ( v25 >= 0 )
                  {
                    SystemTimeAsFileTime = 0LL;
                    v25 = sub_18049A608(Src);
                    CoTaskMemFree(Src);
                    Src = (LPVOID)SystemTimeAsFileTime;
                    CoTaskMemFree(0LL);
                    if ( v25 >= 0 )
                    {
                      v25 = sub_18049B150(Src);
                      if ( v25 >= 0 )
                      {
                        v44 = sub_180494230((int **)&v69, (__int64)a1, (unsigned __int16 *)Src);
                        if ( v44 < 0 )
                        {
                          v25 = -2147024882;
                        }
                        else
                        {
                          v45 = sub_180040E20(v69, v44);
                          sub_18049B0B4(v45);
                        }
                        if ( v25 >= 0 )
                        {
                          p_pv = 0LL;
                          v62 = 0LL;
                          v63 = 0LL;
                          v46 = *(void (__fastcall **)(_QWORD *, LPVOID, LPVOID **))(a1[2] + 88LL);
                          sub_180055200((__int64)&p_pv);
                          v62 = -1LL;
                          v63 = -1LL;
                          v46(a1 + 2, Src, &p_pv);
                          if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
                            sub_18049941C(v81, p_pv, Filename, a4);
                          v25 = sub_18049A124(&v69, a1);
                          sub_180055200((__int64)&p_pv);
                          v42 = ppwsz;
                        }
                      }
                    }
                  }
                }
              }
              sub_1804941F8((LPVOID *)v42);
            }
            else
            {
              v25 = -2147024882;
            }
            goto LABEL_102;
          }
        }
LABEL_108:
        CoTaskMemFree(Src);
        goto LABEL_110;
      }
      v25 = -2147024809;
      goto LABEL_102;
    }
    if ( a3 && ((unsigned __int64)a3 < 0x10000 || !ILIsEqual(v6, a3)) )
    {
      v49 = 1;
      (*(void (__fastcall **)(_QWORD *))(*a1 + 160LL))(a1);
    }
    LOBYTE(v22) = 1;
    sub_180499C4C(&unk_1807044A0, v22);
    if ( (unsigned __int64)a3 >= 0x10000 )
    {
      SystemTimeAsFileTime = 0LL;
      v23 = sub_18005B754((__int64)v6, 3203334187LL, &SystemTimeAsFileTime);
      if ( v23 < 0 )
      {
        sub_1800D1940(retaddr, 28, (int)"Shell\\inc\\PinningTimeHelpers.h", v23);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      }
      v25 = sub_18049A608(a3);
      v10 = v68;
      if ( v25 < 0 )
      {
LABEL_44:
        v28 = sub_18049C24C(v24, sub_180493A70);
        if ( sub_180085D98(v28, 0) )
        {
          Str = 0LL;
          v66 = 0LL;
          v67 = 0LL;
          if ( Src )
          {
            v29 = *(void (__fastcall **)(_QWORD *, LPVOID, wchar_t **))(a1[2] + 88LL);
            sub_180055200((__int64)&Str);
            v66 = -1LL;
            v67 = -1LL;
            v29(a1 + 2, Src, &Str);
            if ( Str && *Str )
            {
LABEL_52:
              if ( (unsigned __int8)sub_1804984A0(v51) )
              {
                LOBYTE(v31) = v49;
                sub_18049962C(v81, Str, v31);
              }
              else if ( v49 )
              {
                sub_18049AECC(v81, Str, a4);
              }
              else
              {
                p_pv = 0LL;
                v62 = 0LL;
                v63 = 0LL;
                v78 = 0LL;
                v79 = 0LL;
                v80 = 0LL;
                v75 = 0LL;
                v76 = 0LL;
                v77 = 0LL;
                LOBYTE(v30) = 1;
                sub_180499E38(&unk_180704480, v30);
                v32 = Str;
                if ( Str )
                {
                  if ( *Str )
                  {
                    (*(void (__fastcall **)(_QWORD *))(*a1 + 184LL))(a1);
                    v32 = Str;
                  }
                  if ( v32 && *v32 )
                  {
                    if ( (unsigned __int8)sub_180498444(v32) )
                    {
                      sub_180055200((__int64)&v75);
                      v76 = -1LL;
                      v77 = -1LL;
                      sub_180055200((__int64)&v78);
                      v79 = -1LL;
                      v80 = -1LL;
                      sub_180055200((__int64)&p_pv);
                      v62 = -1LL;
                      v63 = -1LL;
                      sub_18049662C(Str, &p_pv, &v78, &v75);
                      SystemTimeAsFileTime = 0LL;
                      v74 = 0LL;
                      sub_180059270(&hstringHeader, L"Windows.UI.StartScreen.SecondaryTile", 0x25u, 0x24u);
                      v33 = v74;
                      sub_18001757C((__int64 *)&SystemTimeAsFileTime);
                      ActivationFactory = RoGetActivationFactory(v33, &unk_18062A9D0, &SystemTimeAsFileTime);
                      if ( ActivationFactory >= 0 )
                      {
                        pv = 0LL;
                        v35 = SystemTimeAsFileTime;
                        v36 = ***(__int64 (__fastcall ****)(_FILETIME, void *, LPVOID *))&SystemTimeAsFileTime;
                        sub_18001757C((__int64 *)&pv);
                        ActivationFactory = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v36)(
                                              v35,
                                              &unk_18066E6F0,
                                              &pv);
                        if ( ActivationFactory >= 0 )
                        {
                          memset(&hstringHeader, 0, sizeof(hstringHeader));
                          v70 = 0LL;
                          v71 = 0LL;
                          v72 = 0LL;
                          sub_180055200((__int64)&v70);
                          v71 = -1LL;
                          v72 = -1LL;
                          sub_180055200((__int64)&hstringHeader);
                          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                          ActivationFactory = sub_18049576C(Str, &hstringHeader, &v70);
                          if ( ActivationFactory >= 0 )
                          {
                            v37 = pv;
                            v38 = *(__int64 (__fastcall **)(LPVOID, PVOID, PVOID))(*(_QWORD *)pv + 72LL);
                            Reserved1 = sub_180412728(&v55, &v70)[1].Reserved.Reserved1;
                            v40 = sub_180412728(&v56, (const WCHAR **)&hstringHeader);
                            ActivationFactory = v38(v37, v40[1].Reserved.Reserved1, Reserved1);
                            if ( sub_180137E48(dword_180704460) )
                            {
                              sub_18006AD1C(
                                retaddr,
                                1291LL,
                                (__int64)"shell\\shell32\\pinnedlist.cpp",
                                ActivationFactory,
                                1u);
                              ActivationFactory = 0;
                            }
                            else
                            {
                              v25 = ActivationFactory;
                            }
                          }
                          sub_180055200((__int64)&v70);
                          sub_180055200((__int64)&hstringHeader);
                        }
                        sub_18001757C((__int64 *)&pv);
                      }
                      if ( sub_180137E48(dword_180704460) )
                      {
                        if ( ActivationFactory < 0 )
                          sub_180121B74(retaddr, 1303, (int)"shell\\shell32\\pinnedlist.cpp", ActivationFactory);
                      }
                      else
                      {
                        v25 = ActivationFactory;
                      }
                      sub_18001757C((__int64 *)&SystemTimeAsFileTime);
                    }
                    v32 = Str;
                  }
                }
                sub_18049972C(v81, v32, p_pv, v78, v75, a4);
                sub_180055200((__int64)&v75);
                sub_180055200((__int64)&v78);
                sub_180055200((__int64)&p_pv);
              }
              sub_180055200((__int64)&Str);
              goto LABEL_102;
            }
            v6 = v51;
          }
          pv = 0LL;
          sub_18001757C((__int64 *)&pv);
          if ( CoCreateInstance(&stru_180620D90, 0LL, 1u, &stru_180620DA0, &pv) >= 0 )
          {
            sub_180055200((__int64)&Str);
            v66 = -1LL;
            v67 = -1LL;
            sub_18002E80C((__int64)pv, v6, &Str, 0LL);
          }
          sub_18001757C((__int64 *)&pv);
          goto LABEL_52;
        }
LABEL_102:
        if ( v25 < 0 )
        {
          v6 = v51;
        }
        else
        {
          sub_1801E0664(&v52, 0LL);
          v6 = v51;
          if ( !v51 || (v47 = 1, a3) )
            v47 = 0;
          sub_18049B928(a1, Src, v47);
        }
        goto LABEL_108;
      }
      a3 = v68;
    }
    sub_18002D2B0(dword_180706F80, 1u);
    if ( (unsigned __int64)a3 < 0x10000 )
    {
      v25 = sub_180499860(&v69, a1, v6, a3, a5, &Src);
    }
    else
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD *, WCHAR *, __int64))(*a1 + 96LL))(a1, psz, 260LL);
      sub_180493ED0(&ppwsz);
      v26 = ppwsz;
      if ( ppwsz )
      {
        v25 = SHStrDupW(psz, ppwsz);
        v24 = 0LL;
        if ( v25 >= 0 )
        {
          pv = 0LL;
          p_pv = &pv;
          v62 = 0LL;
          LOBYTE(v63) = 1;
          v25 = sub_180494CF8((__int64)v26, a3, &v62);
          if ( (_BYTE)v63 )
          {
            v27 = *p_pv;
            *p_pv = (LPVOID)v62;
            if ( v27 )
              CoTaskMemFree(v27);
          }
          if ( v25 >= 0 )
            v25 = sub_180499860(&v69, a1, v6, pv, a5, &Src);
          v24 = pv;
          pv = 0LL;
          if ( v24 )
            CoTaskMemFree(v24);
        }
      }
      if ( v26 )
        sub_1804941F8((LPVOID *)v26);
    }
    goto LABEL_44;
  }
  v25 = -2147024882;
LABEL_110:
  CoTaskMemFree(v53);
  CoTaskMemFree(v59);
  sub_1801E0664(&v52, 0LL);
  v48 = (unsigned int)v25;
  if ( v6 && !a3 && v25 == -2147023728 )
    v48 = 0LL;
  sub_18049A968(v81, v48);
  sub_18002C890((LPVOID *)&v69);
  if ( v52 )
  {
    v59 = v52;
    v53 = sub_18005B580;
    sub_180120360((__int64 (__fastcall **)(_QWORD))&v53, &v59);
  }
  sub_180042ACC((__int64 *)&v54);
  CoTaskMemFree(v10);
  sub_180494180((__int64)v81);
  return (unsigned int)v25;
}
