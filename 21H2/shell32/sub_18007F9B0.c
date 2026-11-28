/*
 * XREFs of sub_18007F9B0 @ 0x18007F9B0
 * Callers:
 *     sub_18007F35C @ 0x18007F35C (sub_18007F35C.c)
 *     sub_1801121BC @ 0x1801121BC (sub_1801121BC.c)
 * Callees:
 *     sub_1800194BC @ 0x1800194BC (sub_1800194BC.c)
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005E6AC @ 0x18005E6AC (sub_18005E6AC.c)
 *     sub_18007FC50 @ 0x18007FC50 (sub_18007FC50.c)
 *     sub_18007FCB4 @ 0x18007FCB4 (sub_18007FCB4.c)
 *     sub_18007FD18 @ 0x18007FD18 (sub_18007FD18.c)
 *     sub_18007FD64 @ 0x18007FD64 (sub_18007FD64.c)
 *     sub_18007FE08 @ 0x18007FE08 (sub_18007FE08.c)
 *     sub_18007FFB4 @ 0x18007FFB4 (sub_18007FFB4.c)
 *     sub_18007FFE0 @ 0x18007FFE0 (sub_18007FFE0.c)
 *     sub_180080050 @ 0x180080050 (sub_180080050.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020F530 @ 0x18020F530 (sub_18020F530.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18007F9B0(__int64 a1, __int64 a2)
{
  PCWSTR *v4; // rdi
  const WCHAR *v5; // rcx
  int v6; // edx
  char v7; // r13
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  PCWSTR v12; // rdx
  __int64 v13; // r15
  char v14; // bl
  unsigned __int8 v15; // r12
  unsigned __int8 v16; // al
  PWSTR v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // r12
  __int64 *v20; // r15
  __int64 v21; // rcx
  char v22; // al
  __int64 v23; // rax
  size_t v24; // rdx
  __int64 v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // r15
  _QWORD *v28; // r12
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  void *v33; // rcx
  bool v34; // zf
  _BYTE v35[8]; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v37; // [rsp+30h] [rbp-30h] BYREF
  PWSTR pszPath; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v39[3]; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]

  if ( !*(_BYTE *)(a1 + 100) )
  {
    v4 = (PCWSTR *)(a1 + 72);
    v5 = *(const WCHAR **)(a1 + 72);
    if ( v5 )
    {
      if ( *v5 )
      {
        v6 = *(_DWORD *)(a1 + 96);
        v7 = 1;
        if ( (unsigned int)(v6 - 100) <= 1 )
        {
          v8 = 200LL;
        }
        else
        {
          v8 = 1LL;
          if ( v6 == 11
            && StrStrIW_0(v5, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}")
            && StrStrIW_0(*v4, L"MTP Volume -") )
          {
            v8 = 101LL;
          }
        }
        *(_QWORD *)a1 |= v8 << 52;
        v37 = 0;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(
               a2,
               2093035528LL,
               &v37);
        if ( v9 < 0 )
        {
          sub_180121B74(
            retaddr,
            633LL,
            "onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
            (unsigned int)v9);
        }
        else
        {
          if ( (unsigned int)sub_18007FCB4(a2) && !(unsigned int)sub_18007FC50(a2) )
            v7 = 0;
          if ( *(_DWORD *)(a1 + 96) == 10 || *(_DWORD *)(a1 + 96) == 102 )
          {
            v12 = *v4;
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            v14 = 0;
            v35[0] = 0;
            if ( *(_DWORD *)(a1 + 96) == 102 )
            {
              v15 = 119;
            }
            else
            {
              v15 = sub_180080050(v10, v4, v35);
              v12 = *(PCWSTR *)(a1 + 72);
              v14 = v35[0];
            }
            LOBYTE(v11) = v7;
            v16 = sub_18007FFE0(v10, v12, v11);
            pv = (LPVOID)(unsigned __int8)(v16 - v14);
            *(_QWORD *)(a1 + 8) |= (unsigned __int64)v37 << 32;
            *(_QWORD *)a1 |= v16 | (((unsigned __int8)(v16 - v14) | ((unsigned __int64)v15 << 32)) << 8);
            sub_180098770(&pszPath, *v4, -1LL);
            v17 = pszPath;
            if ( v7 )
            {
              v24 = -1LL;
              do
                ++v24;
              while ( pszPath[v24] );
              PathCchRemoveFileSpec(pszPath, v24);
            }
            v18 = (_QWORD *)sub_18007FE08(&pv, &pszPath, (unsigned int)v13, (unsigned __int8)pv);
            v19 = v18;
            v20 = (__int64 *)(a1 + 80);
            if ( (_QWORD *)(a1 + 80) != v18 )
            {
              sub_1800AF488(a1 + 80, *v18);
              *v19 = 0LL;
            }
            if ( pv )
              CoTaskMemFree(pv);
            v21 = *v20;
            if ( *v20 )
            {
              v23 = -1LL;
              do
                ++v23;
              while ( *(_WORD *)(v21 + 2 * v23) );
              *(_QWORD *)a1 |= (unsigned __int16)v23 << 16;
              *(_QWORD *)(a1 + 56) |= sub_1800194BC(v21, (LPCWSTR *)(a1 + 80)) << 32;
            }
            if ( v7 )
            {
              v25 = sub_18020F530(*v4, 92LL);
              v26 = (_QWORD *)sub_18007FFB4(&pv, v25);
              v27 = v26;
              v28 = (_QWORD *)(a1 + 88);
              if ( (_QWORD *)(a1 + 88) != v26 )
              {
                sub_1800AF488(a1 + 88, *v26);
                *v27 = 0LL;
              }
              if ( pv )
                CoTaskMemFree(pv);
              if ( *v28 )
              {
                v29 = -1LL;
                do
                  ++v29;
                while ( *(_WORD *)(*v28 + 2 * v29) );
                *(_QWORD *)(a1 + 8) |= (unsigned __int16)v29;
                v30 = sub_18020F530(*v4, 46LL);
                if ( v30 )
                {
                  memset(v39, 0, sizeof(v39));
                  v32 = -1LL;
                  do
                    ++v32;
                  while ( *(_WORD *)(v30 + 2 * v32) );
                  if ( (int)sub_180026FF8((__int64)v39, (__int64)L"%lu:%.4s", v32, v30) >= 0 )
                  {
                    sub_180098770(&pv, v39[0], -1LL);
                    if ( (LPVOID *)(a1 + 16) == &pv )
                    {
                      v33 = pv;
                    }
                    else
                    {
                      sub_1800AF488(a1 + 16, pv);
                      v33 = 0LL;
                    }
                    if ( v33 )
                      CoTaskMemFree(v33);
                  }
                  sub_180055200((__int64)v39);
                }
                *(_QWORD *)(a1 + 56) |= sub_1800194BC(v31, (LPCWSTR *)(a1 + 88));
              }
            }
            sub_180055200(a1 + 24);
            *(_QWORD *)(a1 + 32) = -1LL;
            *(_QWORD *)(a1 + 40) = -1LL;
            sub_18007FD64(a2, a1 + 24, a1 + 48);
            if ( !(unsigned __int8)sub_18007FD18(a2) || (v34 = !sub_18005E6AC(a2), v22 = 1, v34) )
              v22 = 0;
            *(_BYTE *)(a1 + 64) = v22;
            if ( v17 )
              CoTaskMemFree(v17);
          }
          *(_BYTE *)(a1 + 100) = 1;
        }
      }
    }
  }
}
