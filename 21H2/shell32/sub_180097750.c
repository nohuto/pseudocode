/*
 * XREFs of sub_180097750 @ 0x180097750
 * Callers:
 *     sub_18005B3D0 @ 0x18005B3D0 (sub_18005B3D0.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_180099120 @ 0x180099120 (sub_180099120.c)
 * Callees:
 *     sub_18000FC84 @ 0x18000FC84 (sub_18000FC84.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180043DC0 @ 0x180043DC0 (sub_180043DC0.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180060BC8 @ 0x180060BC8 (sub_180060BC8.c)
 *     SHCloneSpecialIDList @ 0x180069B10 (SHCloneSpecialIDList.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     sub_1800914A0 @ 0x1800914A0 (sub_1800914A0.c)
 *     sub_180098298 @ 0x180098298 (sub_180098298.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029D448 @ 0x18029D448 (sub_18029D448.c)
 *     sub_1802A1820 @ 0x1802A1820 (sub_1802A1820.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180097750(
        __int64 a1,
        ITEMIDLIST *a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, void **))
{
  PWSTR *v7; // r14
  unsigned int v8; // r12d
  unsigned __int16 *v9; // r15
  HRESULT v10; // eax
  __int64 v11; // rdi
  WCHAR *v12; // rbx
  HRESULT v13; // eax
  int v14; // r13d
  WCHAR *v15; // rdi
  int v16; // esi
  unsigned __int16 *v17; // rbx
  _QWORD *v18; // rax
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rbx
  __int64 v23; // rdx
  int v24; // eax
  __int64 *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rsi
  void *v28; // rcx
  int v30; // ecx
  __int64 v31; // rax
  _WORD *v32; // rax
  unsigned int v33; // ecx
  unsigned int v34; // [rsp+30h] [rbp-39h]
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  void *ppv; // [rsp+48h] [rbp-21h] BYREF
  __int64 v38; // [rsp+50h] [rbp-19h] BYREF
  int v39; // [rsp+58h] [rbp-11h] BYREF
  PWSTR pszPath; // [rsp+60h] [rbp-9h] BYREF
  int v41; // [rsp+68h] [rbp-1h] BYREF
  __int64 v42; // [rsp+70h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v34 = a3;
  v7 = (PWSTR *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) || (sub_180060BC8((__int64 *)(a1 + 48)), *v7) )
  {
    v8 = 0;
    v9 = 0LL;
    pv = 0LL;
    if ( a2 )
    {
      if ( a4 )
        v10 = (**a4)(a4, &riid, &ppv);
      else
        v10 = SHCreateItemFromIDList(a2, &riid, &ppv);
      if ( v10 < 0 )
        return 2147942414LL;
      if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_18061F3F0,
             &stru_18061F400,
             &v38) >= 0 )
      {
        sub_1800358A8((char *)a2, &pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
        v9 = (unsigned __int16 *)pv;
      }
      else if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 1077936128LL, &v41) >= 0
             && v41 == 0x40000000
             && (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pv) >= 0 )
      {
        v11 = -1LL;
        sub_180098770(&pszPath, pv, -1LL);
        v12 = pszPath;
        if ( pszPath )
        {
          do
            ++v11;
          while ( pszPath[v11] );
          v13 = PathCchStripToRoot(pszPath, v11 + 1);
          if ( v13 < 0 )
          {
            sub_180121B74(
              retaddr,
              3196LL,
              "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
              (unsigned int)v13);
          }
          else if ( !(unsigned int)SHRestrictionLookup(
                                     1073741969LL,
                                     0LL,
                                     &unk_1805BE1B0,
                                     &unk_180702E50,
                                     156,
                                     &unk_180700AE4)
                 || !PathIsUNCW((LPCWSTR)pv) && GetDriveTypeW(v12) != 4 )
          {
            v9 = (unsigned __int16 *)sub_180098298((LPCWSTR)pv);
            if ( a3 )
            {
              if ( (unsigned int)SHRestrictionLookup(
                                   1073741961LL,
                                   0LL,
                                   &unk_1805BE1B0,
                                   &unk_180702E50,
                                   156,
                                   &unk_180700AE4) )
              {
                if ( PathIsUNCW(v12) || (v34 = 1, (GetDriveTypeW(v12) & 4) != 0) )
                  v34 = 0;
              }
            }
          }
        }
        CoTaskMemFree(pv);
        if ( v12 )
          CoTaskMemFree(v12);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    else
    {
      v9 = (unsigned __int16 *)SHCloneSpecialIDList(0LL, 16, 0);
    }
    if ( v9 )
    {
      v14 = 0;
      v15 = *v7;
      v16 = 1;
      v17 = v9;
      if ( *v9 )
      {
        pszPath = 0LL;
        v18 = sub_1800914A0((__int64)v15, v9);
        if ( v18 )
        {
          ++*((_DWORD *)v18 + 2);
          v17 = (unsigned __int16 *)((char *)v9 + *v9);
          if ( (int)sub_180091210((__int64)(v18 + 1), 0, v17, &pszPath, &v39) >= 0 )
          {
            LOBYTE(v19) = v39;
            v15 = pszPath;
LABEL_23:
            if ( (v19 & 1) != 0 )
            {
              v16 = v19 & 1;
            }
            else
            {
              v15 = 0LL;
              pszPath = 0LL;
            }
            if ( !v15 )
              goto LABEL_53;
            v20 = sub_180114470(40LL, &unk_180704D38);
            v22 = v20;
            v42 = v20;
            if ( v20 )
            {
              *(_DWORD *)v20 = v16;
              *(_QWORD *)(v20 + 8) = v15;
              *(_QWORD *)(v20 + 16) = 0LL;
              *(_QWORD *)(v20 + 32) = 0LL;
              *(_QWORD *)(v20 + 16) = v15 + 20;
              *(_QWORD *)(v20 + 24) = 0LL;
            }
            else
            {
              v22 = 0LL;
            }
            if ( !v22 )
              goto LABEL_53;
            if ( (*(_BYTE *)v22 & 8) != 0 && (int)sub_1802A1820(v22 + 32, *(_QWORD *)(v22 + 8), v21) < 0 )
            {
              sub_18000FC84((char *)v22);
LABEL_53:
              v8 = sub_180043DC0(a1, (__int64)v9, v34);
LABEL_42:
              CoTaskMemFree(v9);
              return v8;
            }
LABEL_30:
            v23 = *(_QWORD *)(v22 + 8);
            if ( !v23 )
            {
LABEL_39:
              v28 = *(void **)(v22 + 32);
              if ( v28 )
              {
                sub_180049370(
                  v28,
                  (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent,
                  0LL);
                *(_QWORD *)(v22 + 32) = 0LL;
                sub_180054C10(0LL);
                *(_QWORD *)(v22 + 32) = 0LL;
              }
              sub_18011498C((LPVOID)v22);
              if ( v14 )
                goto LABEL_42;
              goto LABEL_53;
            }
            while ( 1 )
            {
              v24 = *(_DWORD *)v22 & 0x10000001;
              if ( (*(_DWORD *)v22 & 0xF) == 0 && v24 != 268435457 )
                goto LABEL_39;
              if ( v24 == 268435457 )
              {
                v27 = *(_QWORD *)(v23 + 48);
                *(_DWORD *)v22 &= 0xEFFFFFFE;
                goto LABEL_37;
              }
              v25 = *(__int64 **)(v22 + 24);
              if ( (v25 || (v25 = *(__int64 **)(v22 + 16)) != 0LL) && (v26 = *v25, (*(_QWORD *)(v22 + 24) = v26) != 0LL) )
              {
                if ( (*(_DWORD *)(v26 + 8) & *(_DWORD *)v22) != 0 )
                {
                  v27 = *(_QWORD *)(v26 + 16);
LABEL_37:
                  v14 = 1;
                  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 72LL))(v27, &v42);
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 80LL))(v27, (unsigned int)(v42 + 1));
                  goto LABEL_30;
                }
              }
              else
              {
                v30 = *(_DWORD *)v22;
                if ( (*(_DWORD *)v22 & 7) == 0 )
                {
                  if ( (v30 & 8) == 0 )
                    goto LABEL_48;
                  if ( (unsigned int)sub_18029D448(v22 + 32, v22 + 8, v21) )
                  {
                    *(_DWORD *)v22 &= ~8u;
                    goto LABEL_48;
                  }
LABEL_79:
                  *(_QWORD *)(v22 + 16) = *(_QWORD *)(v22 + 8) + 40LL;
                  *(_QWORD *)(v22 + 24) = 0LL;
                  goto LABEL_48;
                }
                v31 = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 24LL);
                *(_QWORD *)(v22 + 8) = v31;
                if ( v31 )
                {
                  *(_QWORD *)(v22 + 16) = v31 + 40;
                  *(_QWORD *)(v22 + 24) = 0LL;
                  if ( (v30 & 1) != 0 )
                  {
                    *(_DWORD *)v22 = v30 & 0xFFFFFFFE;
                  }
                  else if ( (v30 & 3) != 0 )
                  {
                    *(_DWORD *)v22 = v30 & 0xFFFFFFFC;
                  }
                  goto LABEL_48;
                }
                v33 = v30 & 0xFFFFFFF8;
                *(_DWORD *)v22 = v33;
                if ( (v33 & 8) != 0 && !(unsigned int)sub_18029D448(v22 + 32, v22 + 8, v21) )
                  goto LABEL_79;
              }
LABEL_48:
              v23 = *(_QWORD *)(v22 + 8);
              if ( !v23 )
                goto LABEL_39;
            }
          }
        }
        pszPath = v15;
        v32 = (unsigned __int16 *)((char *)v17 + *v17);
        if ( v32 && *v32 )
        {
          LOBYTE(v19) = 4;
          v39 = 4;
          goto LABEL_23;
        }
        v19 = 6;
      }
      else
      {
        pszPath = *v7;
        v19 = 15;
      }
      v39 = v19;
      goto LABEL_23;
    }
  }
  return 2147942414LL;
}
