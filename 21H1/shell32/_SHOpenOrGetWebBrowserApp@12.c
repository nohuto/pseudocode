/*
 * XREFs of _SHOpenOrGetWebBrowserApp@12 @ 0x69A75380
 * Callers:
 *     ?SHOpenOrGetFolderView@@YGJHPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A738C0 (-SHOpenOrGetFolderView@@YGJHPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 *     _SHOpenOrGetWebBrowserAppForItem@12 @ 0x69A7555F (_SHOpenOrGetWebBrowserAppForItem@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CleanUp@CWaitForWindow@@QAEXXZ @ 0x69A7308F (-CleanUp@CWaitForWindow@@QAEXXZ.c)
 *     ?Init@CWaitForWindow@@QAEJPAUIShellWindows@@@Z @ 0x69A734B7 (-Init@CWaitForWindow@@QAEJPAUIShellWindows@@@Z.c)
 *     ?Release@CWaitForWindow@@UAGKXZ @ 0x69A737C0 (-Release@CWaitForWindow@@UAGKXZ.c)
 *     ?WaitForWindowToOpen@CWaitForWindow@@QAEJK@Z @ 0x69A73AE1 (-WaitForWindowToOpen@CWaitForWindow@@QAEJK@Z.c)
 */

HRESULT __stdcall SHOpenOrGetWebBrowserApp(int a1, unsigned __int16 *pv, _DWORD *a3)
{
  HRESULT inited; // edi
  UINT v4; // eax
  int v5; // eax
  int v6; // esi
  IUnknown *v7; // ebx
  unsigned int v8; // ecx
  void *v9; // ecx
  size_t v11; // [esp-4h] [ebp-88h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+18h] [ebp-6Ch] BYREF
  LPVOID ppv; // [esp+54h] [ebp-30h] BYREF
  void *v14; // [esp+58h] [ebp-2Ch] BYREF
  VARIANT pvar; // [esp+5Ch] [ebp-28h] BYREF
  _BYTE v16[16]; // [esp+70h] [ebp-14h] BYREF
  int v17; // [esp+80h] [ebp-4h]

  *a3 = 0;
  inited = CoCreateInstance(&CLSID_ShellWindows, 0, 5u, &_GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85, &ppv);
  if ( inited >= 0 )
  {
    v4 = ILGetSizeAndDepth(pv, 0);
    inited = InitVariantFromBuffer(pv, v4, &pvar);
    if ( inited < 0 )
    {
LABEL_24:
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      return inited;
    }
    v5 = (*(int (__thiscall **)(_DWORD, LPVOID, VARIANT *, int *, int, _BYTE *, int, void **))(*(_DWORD *)ppv + 60))(
           *(_DWORD *)(*(_DWORD *)ppv + 60),
           ppv,
           &pvar,
           dword_6984D8E0,
           a1,
           v16,
           3,
           &v14);
    inited = v5;
    if ( v5 == -2147483638 || v5 == 1 )
    {
      v6 = v5;
      inited = -2147024882;
      v7 = (IUnknown *)operator new(0x18u);
      if ( v7 )
      {
        v17 = -1;
        v7->__vftable = (IUnknown_vtbl *)&CWaitForWindow::`vftable';
        v7[1].__vftable = (IUnknown_vtbl *)1;
        v7[2].__vftable = 0;
        v7[3].__vftable = 0;
        v7[4].__vftable = 0;
        v7[5].__vftable = 0;
      }
      else
      {
        v7 = 0;
      }
      if ( !v7 )
        goto LABEL_20;
      inited = CWaitForWindow::Init(v7, (IUnknown *)ppv);
      if ( inited >= 0 )
      {
        if ( v6 == 1 )
        {
          LODWORD(v11) = 56;
          pExecInfo.cbSize = 60;
          memset(&pExecInfo.fMask, 0, v11);
          pExecInfo.lpIDList = pv;
          pExecInfo.fMask = 260;
          pExecInfo.nShow = 1;
          ShellExecuteExW(&pExecInfo);
        }
        while ( 1 )
        {
          inited = (*(int (__thiscall **)(_DWORD, LPVOID, VARIANT *, int *, int, _BYTE *, int, void **))(*(_DWORD *)ppv + 60))(
                     *(_DWORD *)(*(_DWORD *)ppv + 60),
                     ppv,
                     &pvar,
                     dword_6984D8E0,
                     a1,
                     v16,
                     3,
                     &v14);
          if ( !inited )
            break;
          if ( CWaitForWindow::WaitForWindowToOpen((CWaitForWindow *)v7, v8) < 0 )
          {
            inited = -2147467260;
            break;
          }
        }
      }
      CWaitForWindow::CleanUp((CWaitForWindow *)v7);
      CWaitForWindow::Release((CWaitForWindow *)v7);
    }
    if ( !inited )
    {
      v9 = v14;
      if ( !v14 )
      {
        inited = -2147467259;
        goto LABEL_21;
      }
      inited = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v14)(
                 **(_DWORD **)v14,
                 v14,
                 &_GUID_0002df05_0000_0000_c000_000000000046,
                 a3);
    }
LABEL_20:
    v9 = v14;
LABEL_21:
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    VariantClear(&pvar);
    goto LABEL_24;
  }
  return inited;
}
