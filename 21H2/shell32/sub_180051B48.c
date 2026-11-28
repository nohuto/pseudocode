/*
 * XREFs of sub_180051B48 @ 0x180051B48
 * Callers:
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 *     sub_180413B30 @ 0x180413B30 (sub_180413B30.c)
 * Callees:
 *     sub_180051BC0 @ 0x180051BC0 (sub_180051BC0.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1804138CC @ 0x1804138CC (sub_1804138CC.c)
 *     sub_180414934 @ 0x180414934 (sub_180414934.c)
 */

void __fastcall sub_180051B48(__int64 a1, __int64 a2)
{
  int v2; // edi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax

  v2 = a2;
  if ( !*(_DWORD *)(a1 + 16) || !*(_DWORD *)(a1 + 20) )
  {
    *(_DWORD *)(a1 + 16) = 1;
    v4 = sub_180051BC0(
           a1,
           a2,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"StoreAppsOnTaskbar");
    v6 = *(unsigned int *)(a1 + 16);
    v7 = v4;
    *(_DWORD *)(a1 + 20) = v4;
    if ( !(_DWORD)v6 || !v4 )
    {
      if ( v2 == 1 )
      {
        *(_DWORD *)(a1 + 16) = sub_180414934(v6, L"GoToDesktopOnSignIn");
        *(_DWORD *)(a1 + 20) = sub_180414934(v8, L"ShowWindowsStoreAppsOnTaskbar");
        v9 = *(_DWORD *)(a1 + 16);
      }
      else
      {
        v9 = v6;
        if ( !v2 && (_DWORD)v6 == 1 && !v7 )
          *(_DWORD *)(a1 + 20) = 1;
      }
      if ( !v9 || (v10 = *(_DWORD *)(a1 + 20)) == 0 )
      {
        if ( (unsigned __int8)sub_1804138CC(1LL) )
        {
          v6 = 2LL;
          if ( !*(_DWORD *)(a1 + 16) )
            *(_DWORD *)(a1 + 16) = 2;
          v10 = *(_DWORD *)(a1 + 20);
          if ( !v10 )
          {
            *(_DWORD *)(a1 + 20) = 2;
            v10 = 2;
          }
        }
        else
        {
          if ( !*(_DWORD *)(a1 + 16) )
            *(_DWORD *)(a1 + 16) = 1;
          v10 = *(_DWORD *)(a1 + 20);
          if ( !v10 )
          {
            *(_DWORD *)(a1 + 20) = 1;
            v10 = 1;
          }
        }
      }
      if ( v7 != v10 )
        sub_18008567C(
          -2147483647LL,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"StoreAppsOnTaskbar",
          v10 == 1);
      if ( !(unsigned int)sub_180051BC0(
                            v6,
                            v5,
                            L"Software\\Microsoft\\Internet Explorer\\TabbedBrowsing",
                            L"TabsStickyMode") )
        sub_18008567C(-2147483647LL, L"Software\\Microsoft\\Internet Explorer\\TabbedBrowsing", L"TabsStickyMode", 1LL);
    }
  }
}
