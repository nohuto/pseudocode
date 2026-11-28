/*
 * XREFs of sub_180069770 @ 0x180069770
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18005FAE8 @ 0x18005FAE8 (sub_18005FAE8.c)
 *     sub_1800697E8 @ 0x1800697E8 (sub_1800697E8.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800CB7B4 @ 0x1800CB7B4 (sub_1800CB7B4.c)
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C3B4 @ 0x18020C3B4 (sub_18020C3B4.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_180069770(IUnknown *punkSite, __int64 a2, const WCHAR *a3)
{
  int v5; // r8d
  int v6; // edx
  int v7; // ecx
  struct IUnknownVtbl *lpVtbl; // r8
  __int64 v9; // rsi
  __int64 v10; // r9
  int v11; // edx
  int v12; // ecx
  struct IUnknownVtbl *v13; // r8
  int v14; // eax
  void (__fastcall ***v15)(_QWORD, const IID *, IUnknown *); // [rsp+40h] [rbp-38h] BYREF

  if ( a3 )
  {
    if ( !StrCmpICW(a3, L"VisualEffects")
      || !StrCmpICW(a3, L"ShellState")
      || !StrCmpICW(a3, L"ShowRecent")
      || !StrCmpICW(a3, L"ShowFrequent") )
    {
      sub_18005FAE8(punkSite, 0LL, v5);
    }
    if ( !StrCmpICW(a3, L"SearchOptions") )
    {
      sub_1800CB7B4(punkSite, 0LL, 0LL);
      if ( punkSite[134].lpVtbl )
      {
        v15 = 0LL;
        if ( (int)sub_18020C3B4(punkSite[91].lpVtbl, &v15) >= 0 )
        {
          CoTaskMemFree(0LL);
          lpVtbl = punkSite[134].lpVtbl;
          v9 = -1LL;
          v10 = -1LL;
          do
            ++v10;
          while ( *((_WORD *)&lpVtbl->QueryInterface + v10) );
          if ( (int)sub_180086AE0(v7, v6, (_DWORD)lpVtbl, v10) >= 0 )
          {
            CoTaskMemFree(0LL);
            v13 = punkSite[136].lpVtbl;
            do
              ++v9;
            while ( *((_WORD *)&v13->QueryInterface + v9) );
            if ( (int)sub_180086AE0(v12, v11, (_DWORD)v13, v9) >= 0 )
            {
              v14 = sub_18010AB08(punkSite, 0LL, 0LL, 1LL);
              LODWORD(punkSite[110].lpVtbl) = 0;
              if ( v14 >= 0 )
              {
                sub_180034C18((__int64 *)&punkSite[91]);
                (**v15)(v15, &riid, punkSite + 91);
                sub_180223590(punkSite);
              }
            }
            CoTaskMemFree(0LL);
          }
          CoTaskMemFree(0LL);
        }
        sub_180006170((__int64 *)&v15);
      }
    }
  }
  if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 )
    sub_1800697E8(punkSite);
}
