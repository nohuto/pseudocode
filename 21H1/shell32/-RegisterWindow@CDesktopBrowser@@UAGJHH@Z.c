/*
 * XREFs of ?RegisterWindow@CDesktopBrowser@@UAGJHH@Z @ 0x698FB810
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IAEXIJ@Z @ 0x698FB7A2 (-_OnCreateApiSurface@CDesktopBrowser@@IAEXIJ@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateLocalServer@16 @ 0x698FB990 (_SHCreateLocalServer@16.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CDesktopBrowser::RegisterWindow(CDesktopBrowser *this, int a2, int a3)
{
  HRESULT inited; // edi
  UINT v4; // eax
  LPVOID v5; // ecx
  const struct _ITEMIDLIST_RELATIVE *v7; // [esp+0h] [ebp-28h]
  unsigned int *v8; // [esp+4h] [ebp-24h]
  void *v9; // [esp+Ch] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  VARIANT pvar; // [esp+14h] [ebp-14h] BYREF

  ppv = 0;
  inited = 0;
  if ( *((_DWORD *)this + 19) )
  {
    inited = CoCreateInstance(&CLSID_ShellWindows, 0, 5u, &_GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85, &ppv);
    if ( inited >= 0 )
      (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 48))(
        *(_DWORD *)(*(_DWORD *)ppv + 48),
        ppv,
        *((_DWORD *)this + 18));
    *((_DWORD *)this + 19) = 0;
  }
  if ( !a2 )
  {
    if ( !ppv )
      inited = SHCreateLocalServer(&CLSID_ShellWindows, 1, &_GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85, &ppv);
    if ( inited >= 0 )
    {
      inited = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 13))(
                 ***((_DWORD ***)this + 13),
                 *((_DWORD *)this + 13),
                 &_GUID_00020400_0000_0000_c000_000000000046,
                 &v9);
      if ( inited >= 0 )
      {
        inited = (*(int (__thiscall **)(_DWORD, LPVOID, void *, _DWORD, int, char *))(*(_DWORD *)ppv + 40))(
                   *(_DWORD *)(*(_DWORD *)ppv + 40),
                   ppv,
                   v9,
                   *((_DWORD *)this + 10),
                   a3,
                   (char *)this + 72);
        if ( inited >= 0 )
        {
          v4 = ILGetSizeAndDepth(v7, v8);
          inited = InitVariantFromBuffer(&c_idlDesktop, v4, &pvar);
          if ( inited >= 0 )
          {
            inited = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, VARIANT *))(*(_DWORD *)ppv + 52))(
                       *(_DWORD *)(*(_DWORD *)ppv + 52),
                       ppv,
                       *((_DWORD *)this + 18),
                       &pvar);
            VariantClear(&pvar);
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
    }
    *((_DWORD *)this + 19) = 1;
    *((_DWORD *)this + 20) = a3;
  }
  v5 = ppv;
  ppv = 0;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return inited;
}
