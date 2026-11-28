/*
 * XREFs of sub_18034C270 @ 0x18034C270
 * Callers:
 *     sub_18034B9F0 @ 0x18034B9F0 (sub_18034B9F0.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800EFEE4 @ 0x1800EFEE4 (sub_1800EFEE4.c)
 *     sub_1800EFF70 @ 0x1800EFF70 (sub_1800EFF70.c)
 *     sub_18010E464 @ 0x18010E464 (sub_18010E464.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034B1FC @ 0x18034B1FC (sub_18034B1FC.c)
 */

void __fastcall sub_18034C270(__int64 a1, char *a2)
{
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // esi
  int v8; // eax
  int (__fastcall ***v9)(_QWORD, const IID *, void **); // rcx
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-C0h] BYREF

  ppidl = 0LL;
  v4 = 101;
  if ( a2 )
  {
    v5 = sub_1800358A8(a2, &ppidl);
    goto LABEL_7;
  }
  v6 = sub_1800EFF70();
  if ( !v6 )
    v4 = 100;
  if ( (int)sub_1800EFEE4(v6, (char *)pszName) >= 0 )
  {
    v5 = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
LABEL_7:
    if ( v5 < 0 )
      return;
    v7 = -1;
    LODWORD(ppvOut) = -1;
    if ( a2 )
    {
      v8 = sub_18010E464((LPCITEMIDLIST)a2, (unsigned int *)&ppvOut);
      v7 = (int)ppvOut;
      if ( v8 >= 0 )
        v4 = (int)ppvOut;
    }
    sub_18034B1FC(1, v4, *(_DWORD *)(a1 + 280));
    if ( *(_BYTE *)(a1 + 272) && *(_DWORD *)(a1 + 280) == v7 )
    {
      v9 = *(int (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 216);
      if ( !v9 || (**v9)(v9, &stru_180622128, &ppvOut) < 0 )
        goto LABEL_19;
      (*(void (__fastcall **)(void *, const WCHAR *, const WCHAR *, __int64))(*(_QWORD *)ppvOut + 32LL))(
        ppvOut,
        &pszStart,
        &pszStart,
        8LL);
    }
    else
    {
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &SID_STopLevelBrowser, &stru_18061E378, &ppvOut) < 0 )
      {
LABEL_19:
        CoTaskMemFree(ppidl);
        return;
      }
      (*(void (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, ppidl, 0LL);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    goto LABEL_19;
  }
}
