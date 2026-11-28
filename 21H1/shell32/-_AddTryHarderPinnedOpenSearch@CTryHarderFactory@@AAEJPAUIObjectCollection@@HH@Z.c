/*
 * XREFs of ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AAEJPAUIObjectCollection@@HH@Z @ 0x69A8C316
 * Callers:
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UAGJW4TRYHARDERFACTORYFLAGS@@HABU_GUID@@PAPAX@Z @ 0x69A87240 (-OnGetTryHarderItems@CTryHarderFactory@@UAGJW4TRYHARDERFACTORYFLAGS@@HABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?IsValidOpenSearchTemplate@@YGHPBG@Z @ 0x69A871FC (-IsValidOpenSearchTemplate@@YGHPBG@Z.c)
 *     _CreateTryHarderItemInternet@20 @ 0x69A8D040 (_CreateTryHarderItemInternet@20.c)
 */

va_list __userpurge CTryHarderFactory::_AddTryHarderPinnedOpenSearch@<eax>(
        unsigned __int16 *a1@<ebx>,
        struct IObjectCollection *a2,
        int a3,
        int a4)
{
  struct IObjectCollection *v5; // esi
  va_list v6; // edi
  int v7; // eax
  int v8; // ebx
  unsigned __int16 *v10; // [esp-4h] [ebp-167Ch]
  unsigned int v11; // [esp+0h] [ebp-1678h]
  int i; // [esp+Ch] [ebp-166Ch]
  void *v13; // [esp+10h] [ebp-1668h] BYREF
  WCHAR pvData[2084]; // [esp+14h] [ebp-1664h] BYREF
  HKEY__ v15; // [esp+105Ch] [ebp-61Ch] BYREF
  HKEY__ Value; // [esp+1264h] [ebp-414h] BYREF
  WCHAR psz[260]; // [esp+146Ch] [ebp-20Ch] BYREF

  v5 = a2;
  v6 = 0;
  if ( SHWindowsPolicy(POLID_TryHarderPinnedOpenSearch) )
  {
    v10 = a1;
    v7 = 1;
    v8 = 0;
    for ( i = 1; v8 <= a3; ++v8 )
    {
      if ( !v7 || (int)v6 < 0 || a4 > a3 )
        return v6;
      v6 = (va_list)StringCchPrintfW(v6, (unsigned __int16 *)&Value, 260, L"OpenSearch%d", v8);
      if ( (int)v6 >= 0 )
      {
        if ( SHRegGetStringEx(
               L"Software\\Policies\\Microsoft\\Windows\\Explorer",
               HKEY_CURRENT_USER,
               (const WCHAR *)&Value,
               2u,
               pvData,
               0x824u,
               v10,
               v11) < 0
          || !pvData[0] )
        {
          v7 = 0;
          i = 0;
          continue;
        }
        v6 = (va_list)StringCchPrintfW(v6, (unsigned __int16 *)&v15, 260, L"OpenSearchLabel%d", v8);
        if ( (int)v6 >= 0
          && SHRegGetStringEx(
               L"Software\\Policies\\Microsoft\\Windows\\Explorer",
               HKEY_CURRENT_USER,
               (const WCHAR *)&v15,
               2u,
               psz,
               0x104u,
               v10,
               v11) >= 0 )
        {
          StrTrimW(psz, Str);
          if ( psz[0] )
          {
            if ( IsValidOpenSearchTemplate(pvData) )
            {
              v6 = (va_list)CreateTryHarderItemInternet(
                              8,
                              pvData,
                              psz,
                              &_GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
                              &v13);
              if ( (int)v6 >= 0 )
              {
                v6 = (va_list)((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *, unsigned __int16 *))v5->lpVtbl->AddObject)(
                                v5->lpVtbl->AddObject,
                                a2,
                                v13,
                                v10);
                if ( (int)v6 >= 0 )
                  ++a4;
                v10 = (unsigned __int16 *)v13;
                (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8));
                v5 = a2;
              }
            }
          }
        }
      }
      v7 = i;
    }
  }
  return v6;
}
