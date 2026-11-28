/*
 * XREFs of sub_1800CDBE4 @ 0x1800CDBE4
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_180045770 @ 0x180045770 (sub_180045770.c)
 *     sub_1800605D4 @ 0x1800605D4 (sub_1800605D4.c)
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     sub_180081E88 @ 0x180081E88 (sub_180081E88.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800CDA78 @ 0x1800CDA78 (sub_1800CDA78.c)
 *     sub_1800CDF58 @ 0x1800CDF58 (sub_1800CDF58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180122128 @ 0x180122128 (sub_180122128.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_180214E30 @ 0x180214E30 (sub_180214E30.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800CDBE4(IUnknown *punkSite, struct IUnknownVtbl *a2)
{
  int v3; // eax
  HRESULT Instance; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r8
  IUnknown **v8; // rsi
  HRESULT v9; // eax
  __int64 v11; // [rsp+30h] [rbp-19h] BYREF
  int v12; // [rsp+3Ch] [rbp-Dh]
  _QWORD v13[2]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v14[3]; // [rsp+50h] [rbp+7h] BYREF
  __int16 v15; // [rsp+68h] [rbp+1Fh]
  struct IUnknownVtbl *v16; // [rsp+70h] [rbp+27h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v16 = a2;
  punkSite[79].lpVtbl = a2;
  punkSite[83].lpVtbl = 0LL;
  LODWORD(punkSite[82].lpVtbl) = 0;
  punkSite[81].lpVtbl = (struct IUnknownVtbl *)LoadAcceleratorsW(hInstance, (LPCWSTR)1);
  v13[0] = punkSite;
  v13[1] = &v16;
  v14[0] = retaddr;
  v14[1] = "shell\\shell32\\defview.cpp";
  v14[2] = "FileExplorer_DefViewWindowInit";
  v15 = 1395;
  sub_180074260(dword_180705E88, 1u, 125);
  sub_180087AB0(&v11);
  v3 = sub_180122128(v13);
  if ( v3 < 0 )
    sub_180202C24((unsigned int)v3, &v11, 10397285LL, v14);
  if ( v11 )
    *(_DWORD *)(v11 + 16) = v12;
  Instance = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *))punkSite[163].lpVtbl->QueryInterface
              + 14))(
               punkSite[163].lpVtbl,
               punkSite[79].lpVtbl);
  if ( Instance >= 0 )
  {
    Instance = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, unsigned __int64, IUnknown *))punkSite[163].lpVtbl->QueryInterface
                + 38))(
                 punkSite[163].lpVtbl,
                 (unsigned __int64)&punkSite[44] & -(__int64)(punkSite != 0LL),
                 punkSite + 164);
    if ( !(unsigned int)sub_1800CDA78((__int64)punkSite, v5, v6)
      && Instance >= 0
      && !(unsigned int)sub_1800CDF58(punkSite) )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService((IUnknown *)punkSite[18].lpVtbl, &stru_18062ECA8, &stru_180628168, &ppvOut) < 0 )
      {
        if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 || !(unsigned int)sub_1800605D4((__int64)punkSite) )
        {
          v8 = (IUnknown **)&punkSite[152];
        }
        else
        {
          v8 = (IUnknown **)&punkSite[152];
          Instance = CoCreateInstance(&stru_18062ECB8, 0LL, 1u, &stru_18061A210, (LPVOID *)&punkSite[152].lpVtbl);
          if ( Instance >= 0 )
          {
            LODWORD(punkSite[100].lpVtbl) |= 0x20000000u;
LABEL_18:
            if ( LODWORD(punkSite[153].lpVtbl) )
              sub_180214E30(&punkSite[30]);
            if ( Instance >= 0 )
            {
              IUnknown_SetSite(*v8, punkSite);
              Instance = ((__int64 (__fastcall *)(IUnknown *, struct IUnknownVtbl *, unsigned __int64, struct IUnknownVtbl *))(*v8)->lpVtbl[1].QueryInterface)(
                           *v8,
                           v16,
                           (unsigned __int64)&punkSite[41] & -(__int64)(punkSite != 0LL),
                           punkSite[163].lpVtbl);
              if ( Instance >= 0 )
              {
                IUnknown_GetWindow(*v8, (HWND *)&punkSite[80]);
                sub_180081E88((__int64)punkSite);
              }
            }
            if ( ppvOut )
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            return (__int64)Instance >> 31;
          }
        }
        v9 = sub_180045770((__int64)punkSite[67].lpVtbl, (__int64)punkSite[90].lpVtbl, v7, (void **)v8);
      }
      else
      {
        v8 = (IUnknown **)&punkSite[152];
        v9 = (*(__int64 (__fastcall **)(void *, const IID *, IUnknown *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &stru_18061A210,
               punkSite + 152);
      }
      Instance = v9;
      goto LABEL_18;
    }
  }
  return (__int64)Instance >> 31;
}
