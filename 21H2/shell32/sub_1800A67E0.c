/*
 * XREFs of sub_1800A67E0 @ 0x1800A67E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180046E6C @ 0x180046E6C (sub_180046E6C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1800A67E0(__int64 a1, _QWORD *a2, const IID *a3, void **a4)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // r9
  int result; // eax
  _QWORD *v21; // r10
  _QWORD *i; // r8
  __int64 v23; // rcx
  __int64 (__fastcall ****v24)(_QWORD, const IID *, void **); // rbx
  __int64 (__fastcall ***v25)(_QWORD, const IID *, void **); // rcx

  *a4 = 0LL;
  v6 = *a2 - 136192LL;
  if ( *a2 == 136192LL )
    v6 = a2[1] - 0x46000000000000C0LL;
  if ( !v6 )
    return QISearch((void *)(a1 - 16), &stru_1805B5110, a3, a4);
  v7 = *a2 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *a2 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v7 = a2[1] - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v7 )
    return QISearch((void *)(a1 - 16), &stru_1805B5110, a3, a4);
  v8 = *a2 - *(_QWORD *)&SID_STopLevelBrowser.Data1;
  if ( *a2 == *(_QWORD *)&SID_STopLevelBrowser.Data1 )
    v8 = a2[1] - *(_QWORD *)SID_STopLevelBrowser.Data4;
  if ( !v8 )
    return QISearch((void *)(a1 - 16), &stru_1805B5110, a3, a4);
  v9 = *a2 - 0x11D07F8EA9227C3CLL;
  if ( *a2 == 0x11D07F8EA9227C3CLL )
    v9 = a2[1] + 0x1740D2365FFF4F74LL;
  if ( !v9 )
    return QISearch((void *)(a1 - 16), &stru_1805B5110, a3, a4);
  v10 = *a2 - *(_QWORD *)&SID_STopWindow.Data1;
  if ( *a2 == *(_QWORD *)&SID_STopWindow.Data1 )
    v10 = a2[1] - *(_QWORD *)SID_STopWindow.Data4;
  if ( !v10 )
    return QISearch((void *)(a1 - 16), &stru_1805B5110, a3, a4);
  v11 = *a2 - *(_QWORD *)&CLSID_ILayoutModifier.Data1;
  if ( *a2 == *(_QWORD *)&CLSID_ILayoutModifier.Data1 )
    v11 = a2[1] - *(_QWORD *)CLSID_ILayoutModifier.Data4;
  if ( !v11 )
    return QISearch((void *)(a1 - 16), &stru_1805B5110, a3, a4);
  v12 = *a2 - *(_QWORD *)&CLSID_IWebBrowserApp.Data1;
  if ( *a2 == *(_QWORD *)&CLSID_IWebBrowserApp.Data1 )
    v12 = a2[1] - *(_QWORD *)CLSID_IWebBrowserApp.Data4;
  if ( !v12 )
    goto LABEL_51;
  v13 = *a2 - 0x101B4E68B722BE00LL;
  if ( *a2 == 0x101B4E68B722BE00LL )
    v13 = a2[1] - 0x70474000AA00BCA2LL;
  if ( !v13 )
    goto LABEL_51;
  v14 = *a2 - 0x11D06FC00D7D1D00LL;
  if ( *a2 == 0x11D06FC00D7D1D00LL )
    v14 = a2[1] + 0x5DFA28B03FFF8B57LL;
  if ( !v14 )
    goto LABEL_51;
  v15 = *a2 - 0x11CF98B53050F5FCLL;
  if ( *a2 == 0x11CF98B53050F5FCLL )
    v15 = a2[1] - 0xBCEBD00AA0082BBLL;
  if ( !v15 )
  {
LABEL_51:
    v25 = *(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 144);
    return (**v25)(v25, a3, a4);
  }
  v16 = *a2 - *(_QWORD *)&CLSID_IWaitCursorManager.Data1;
  if ( *a2 == *(_QWORD *)&CLSID_IWaitCursorManager.Data1 )
    v16 = a2[1] - *(_QWORD *)CLSID_IWaitCursorManager.Data4;
  if ( !v16 )
  {
    v24 = (__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 152);
    if ( !*(_QWORD *)(a1 + 152) )
    {
      result = sub_180046E6C(a1, (void **)(a1 + 152));
      if ( result < 0 )
        return result;
    }
    v25 = *v24;
    return (**v25)(v25, a3, a4);
  }
  v17 = *a2 - 0x11CEF786CB728B20LL;
  if ( *a2 == 0x11CEF786CB728B20LL )
    v17 = a2[1] + 0x2FB358FF55FF526ELL;
  if ( !v17 )
    return QISearch((void *)(a1 - 16), &stru_1805B5110, a3, a4);
  v18 = *(_QWORD *)(a1 + 80);
  v19 = 0LL;
  result = -2147467263;
  if ( v18 )
  {
    v21 = *(_QWORD **)(a1 + 72);
    for ( i = v21 + 1; ; i += 4 )
    {
      v23 = *i - *a2;
      if ( *i == *a2 )
        v23 = i[1] - a2[1];
      if ( !v23 )
        break;
      ++v19;
      v21 += 4;
      if ( v19 >= v18 )
        return result;
    }
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *, const IID *, void **))(*(_QWORD *)*v21 + 24LL))(
             *v21,
             a2,
             a3,
             a4);
  }
  return result;
}
