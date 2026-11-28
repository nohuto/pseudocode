/*
 * XREFs of ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1803CF8D8
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800F2D28 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18008F114 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800B827C (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F3FE8 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
PWSTR __fastcall CAutoComplete::_QuickEnter(CAutoComplete *this, int a2)
{
  PWSTR *v4; // rsi
  int v5; // edi
  PWSTR v6; // rbx
  PWSTR v7; // rbx
  __int64 v8; // rbx
  PWSTR v9; // rax
  const WCHAR *v10; // r15
  PWSTR v11; // rbx
  int v12; // eax
  WCHAR *v13; // rbx
  const WCHAR *v14; // rax
  const WCHAR *v15; // r14
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  __int64 v18; // rax
  __int64 v19; // r8
  unsigned __int16 *v20; // rcx
  __int64 v21; // rdx
  char *v22; // rax
  unsigned __int16 v23; // r9
  unsigned __int16 *v24; // rax
  char *v25; // r8
  PCWSTR pszSrch; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszFirst[64]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v29[2088]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = (PWSTR *)((char *)this + 1152);
  v5 = 0;
  if ( *((_QWORD *)this + 144) )
  {
    memset_0(v29, 0, 0x1048uLL);
    if ( SHRegGetStringEx(
           HKEY_CURRENT_USER,
           (const unsigned __int16 *)this + 300,
           L"QuickComplete",
           2u,
           pszFirst,
           0x40u) < 0 )
      StringCchCopyW((char *)pszFirst, 64LL, (char *)this + 80);
    StrTrimW(*v4, L" ");
    if ( !StrStrIW(*v4, L"://") )
    {
      v6 = StrStrIW(pszFirst, L"://");
      if ( !v6
        || !StrChrIW(*v4, 0x2Eu)
        || (int)StringCchCopyNW((char *)v29, 2084LL, (char *)pszFirst, v6 - pszFirst + 3) < 0 )
      {
        v7 = StrStrIW(pszFirst, L"%s");
        if ( v7 )
        {
          v8 = v7 - pszFirst;
          if ( StrCmpNIW(pszFirst, *v4, v8) )
            StringCchCopyNW((char *)v29, 2084LL, (char *)pszFirst, (int)v8);
        }
      }
    }
    StringCchCatW(v29, 2084LL, (char *)*v4);
    v9 = StrStrIW(pszFirst, L"%s");
    if ( v9 )
    {
      v10 = v9 + 2;
      v11 = StrStrIW(*v4, v9 + 2);
      if ( !v11 || v11[lstrlenW(v10)] && v11[lstrlenW(v10)] != 92 && v11[lstrlenW(v10)] != 47 )
      {
        pszSrch = 0LL;
        v12 = SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Internet Explorer\\Toolbar\\QuickComplete",
                L"ShiftQuickCompleteSuffix",
                2u,
                (void **)&pszSrch);
        v13 = (WCHAR *)pszSrch;
        if ( v12 < 0
          || (v14 = StrStrIW(*v4, pszSrch), (v15 = v14) == 0LL)
          || v14[lstrlenW(v14)] && v15[lstrlenW(v15)] != 92 && v15[lstrlenW(v15)] != 47 )
        {
          if ( a2 && v13 )
          {
            v16 = 2084LL;
            v17 = v29;
            do
            {
              if ( !*v17 )
                break;
              ++v17;
              --v16;
            }
            while ( v16 );
            if ( v16 )
              v18 = 2084 - v16;
            else
              v18 = 0LL;
            if ( v16 )
            {
              v19 = 2084 - v18;
              v20 = &v29[v18];
              if ( v18 != 2084 )
              {
                v21 = 2147483646LL;
                v22 = (char *)((char *)L"." - (char *)v20);
                do
                {
                  if ( !v21 )
                    break;
                  v23 = *(unsigned __int16 *)((char *)v20 + (_QWORD)v22);
                  if ( !v23 )
                    break;
                  *v20++ = v23;
                  --v21;
                  --v19;
                }
                while ( v19 );
              }
              v24 = v20 - 1;
              if ( v19 )
                v24 = v20;
              *v24 = 0;
            }
            v25 = (char *)v13;
          }
          else
          {
            v25 = (char *)v10;
          }
          StringCchCatW(v29, 2084LL, v25);
        }
        CoTaskMemFree(v13);
      }
    }
    if ( v29[0] )
    {
      SetStr(v4, (char *)v29);
      if ( *v4 )
        v5 = lstrlenW(*v4) + 1;
      *((_DWORD *)this + 290) = v5;
    }
  }
  return *v4;
}
