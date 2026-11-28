/*
 * XREFs of SHParseDisplayName @ 0x1800973F0
 * Callers:
 *     sub_180017914 @ 0x180017914 (sub_180017914.c)
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     sub_180084FE0 @ 0x180084FE0 (sub_180084FE0.c)
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     sub_1800A9D58 @ 0x1800A9D58 (sub_1800A9D58.c)
 *     sub_1800AA768 @ 0x1800AA768 (sub_1800AA768.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 *     sub_1800B63C0 @ 0x1800B63C0 (sub_1800B63C0.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     sub_1800DB058 @ 0x1800DB058 (sub_1800DB058.c)
 *     sub_1800FB1D0 @ 0x1800FB1D0 (sub_1800FB1D0.c)
 *     sub_1800FE568 @ 0x1800FE568 (sub_1800FE568.c)
 *     sub_18010F5FC @ 0x18010F5FC (sub_18010F5FC.c)
 *     sub_1801439E8 @ 0x1801439E8 (sub_1801439E8.c)
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 *     sub_1801454D4 @ 0x1801454D4 (sub_1801454D4.c)
 *     sub_1802004B8 @ 0x1802004B8 (sub_1802004B8.c)
 *     sub_18022B024 @ 0x18022B024 (sub_18022B024.c)
 *     sub_18023EA2C @ 0x18023EA2C (sub_18023EA2C.c)
 *     sub_180286DD0 @ 0x180286DD0 (sub_180286DD0.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 *     sub_18029E66C @ 0x18029E66C (sub_18029E66C.c)
 *     sub_1802AB7BC @ 0x1802AB7BC (sub_1802AB7BC.c)
 *     sub_1802AC1BC @ 0x1802AC1BC (sub_1802AC1BC.c)
 *     sub_1802C0158 @ 0x1802C0158 (sub_1802C0158.c)
 *     sub_1802EE5F0 @ 0x1802EE5F0 (sub_1802EE5F0.c)
 *     sub_1802EE794 @ 0x1802EE794 (sub_1802EE794.c)
 *     sub_1802EE884 @ 0x1802EE884 (sub_1802EE884.c)
 *     sub_1802EF7BC @ 0x1802EF7BC (sub_1802EF7BC.c)
 *     sub_1802F04A0 @ 0x1802F04A0 (sub_1802F04A0.c)
 *     sub_18034C270 @ 0x18034C270 (sub_18034C270.c)
 *     sub_18036095C @ 0x18036095C (sub_18036095C.c)
 *     sub_180360D10 @ 0x180360D10 (sub_180360D10.c)
 *     sub_180360E48 @ 0x180360E48 (sub_180360E48.c)
 *     sub_18036C430 @ 0x18036C430 (sub_18036C430.c)
 *     sub_1803725A0 @ 0x1803725A0 (sub_1803725A0.c)
 *     sub_180372A54 @ 0x180372A54 (sub_180372A54.c)
 *     sub_1803814F8 @ 0x1803814F8 (sub_1803814F8.c)
 *     sub_180398C8C @ 0x180398C8C (sub_180398C8C.c)
 *     sub_1803ADA00 @ 0x1803ADA00 (sub_1803ADA00.c)
 *     sub_1803ADBE0 @ 0x1803ADBE0 (sub_1803ADBE0.c)
 *     sub_1803AED10 @ 0x1803AED10 (sub_1803AED10.c)
 *     sub_1803AEE10 @ 0x1803AEE10 (sub_1803AEE10.c)
 *     sub_1804376AC @ 0x1804376AC (sub_1804376AC.c)
 *     sub_1804695E8 @ 0x1804695E8 (sub_1804695E8.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_3 @ 0x180471A3C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_3.c)
 *     sub_180495044 @ 0x180495044 (sub_180495044.c)
 *     sub_18049B234 @ 0x18049B234 (sub_18049B234.c)
 *     sub_18049B9B4 @ 0x18049B9B4 (sub_18049B9B4.c)
 *     sub_18049BE00 @ 0x18049BE00 (sub_18049BE00.c)
 *     sub_1804DEADC @ 0x1804DEADC (sub_1804DEADC.c)
 *     sub_1804F87D0 @ 0x1804F87D0 (sub_1804F87D0.c)
 *     sub_18051DEB8 @ 0x18051DEB8 (sub_18051DEB8.c)
 *     sub_18055BB70 @ 0x18055BB70 (sub_18055BB70.c)
 *     sub_18055BD48 @ 0x18055BD48 (sub_18055BD48.c)
 *     sub_1805816F4 @ 0x1805816F4 (sub_1805816F4.c)
 *     sub_180583480 @ 0x180583480 (sub_180583480.c)
 *     sub_180585D60 @ 0x180585D60 (sub_180585D60.c)
 *     sub_18058C360 @ 0x18058C360 (sub_18058C360.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHParseDisplayName(
        PCWSTR pszName,
        IBindCtx *pbc,
        LPITEMIDLIST *ppidl,
        SFGAOF sfgaoIn,
        SFGAOF *psfgaoOut)
{
  int v7; // edi
  IBindCtx *v8; // rbx
  IBindCtx *v9; // r12
  LPBC v10; // rdi
  __int64 v11; // rax
  _DWORD *v12; // rsi
  __int64 v13; // rdi
  LPWSTR v14; // rax
  LPWSTR v16; // [rsp+40h] [rbp-41h]
  __int64 (__fastcall *v18)(__int64, HWND, IBindCtx *, LPWSTR, _QWORD, LPITEMIDLIST *, unsigned __int64); // [rsp+50h] [rbp-31h]
  LPBC ppbc; // [rsp+58h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-21h] BYREF
  HWND phwnd; // [rsp+68h] [rbp-19h] BYREF
  LPWSTR ppwsz; // [rsp+70h] [rbp-11h] BYREF
  __int64 v23; // [rsp+78h] [rbp-9h] BYREF

  *ppidl = 0LL;
  if ( psfgaoOut )
    *psfgaoOut = 0;
  v7 = SHStrDupW(pszName, &ppwsz);
  if ( v7 >= 0 )
  {
    v23 = 0LL;
    v7 = STORAGE_SHGetDesktopFolderWorker(&v23);
    if ( v7 >= 0 )
    {
      v8 = 0LL;
      v9 = 0LL;
      if ( !pbc )
      {
        v7 = CreateBindCtx(0, &ppbc);
        if ( v7 >= 0 )
        {
          v10 = ppbc;
          v11 = sub_180114470(64LL, &unk_180704D38);
          v12 = (_DWORD *)v11;
          if ( v11 )
          {
            *(_QWORD *)v11 = off_1805BE0E0;
            *(_QWORD *)(v11 + 8) = off_1805BE0C0;
            *(_QWORD *)(v11 + 16) = off_1805BE098;
            *(_DWORD *)(v11 + 24) = 1;
            *(_QWORD *)(v11 + 32) = 0LL;
            *(IID *)(v11 + 40) = stru_180625EE0;
            *(_DWORD *)(v11 + 56) = 0;
          }
          else
          {
            v12 = 0LL;
          }
          if ( v12 )
          {
            v7 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, _DWORD *))v10->lpVtbl->RegisterObjectParam)(
                   v10,
                   L"Parse Translate Aliases",
                   v12);
            if ( (int)--v12[6] <= 0 )
              sub_18011498C(v12);
            if ( v7 >= 0 )
            {
              v8 = ppbc;
              ((void (__fastcall *)(LPBC))ppbc->lpVtbl->AddRef)(ppbc);
            }
          }
          else
          {
            v7 = -2147024882;
          }
          ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        }
        pbc = v8;
        v9 = v8;
      }
      if ( v7 >= 0 )
      {
        LODWORD(ppbc) = sfgaoIn;
        v13 = v23;
        v18 = *(__int64 (__fastcall **)(__int64, HWND, IBindCtx *, LPWSTR, _QWORD, LPITEMIDLIST *, unsigned __int64))(*(_QWORD *)v23 + 24LL);
        v14 = ppwsz;
        v16 = ppwsz;
        phwnd = 0LL;
        if ( pbc )
        {
          if ( ((int (__fastcall *)(IBindCtx *, const wchar_t *, IUnknown **))pbc->lpVtbl->GetObjectParam)(
                 pbc,
                 L"UI During Binding",
                 &punk) >= 0 )
          {
            IUnknown_GetWindow(punk, &phwnd);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          v14 = v16;
        }
        v7 = v18(v13, phwnd, pbc, v14, 0LL, ppidl, (unsigned __int64)&ppbc & -(__int64)(psfgaoOut != 0LL));
        if ( v7 >= 0 && psfgaoOut )
          *psfgaoOut = (unsigned int)ppbc & sfgaoIn;
      }
      if ( v9 )
        ((void (__fastcall *)(IBindCtx *))v8->lpVtbl->Release)(v8);
    }
    CoTaskMemFree(ppwsz);
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return v7;
}
