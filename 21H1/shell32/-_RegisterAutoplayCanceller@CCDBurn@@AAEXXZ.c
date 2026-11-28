/*
 * XREFs of ?_RegisterAutoplayCanceller@CCDBurn@@AAEXXZ @ 0x69A32B10
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AAEJXZ @ 0x69A34C9E (-_WizardThreadProc@CCDBurn@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCDBurn::_RegisterAutoplayCanceller(CCDBurn *this)
{
  LPMONIKER ppmk; // [esp+4h] [ebp-Ch] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [esp+8h] [ebp-8h] BYREF

  if ( CreateClassMoniker(&CLSID_CDBurn, &ppmk) >= 0 )
  {
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      ((void (__thiscall *)(HRESULT (__cdecl *)(IRunningObjectTable *__hidden, DWORD, IUnknown *, IMoniker *, DWORD *), LPRUNNINGOBJECTTABLE, int, char *, LPMONIKER, char *))pprot->Register)(
        pprot->Register,
        pprot,
        1,
        this != 0 ? (char *)this + 48 : 0,
        ppmk,
        (char *)this + 824);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPRUNNINGOBJECTTABLE))pprot->Release)(
        pprot->Release,
        pprot);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMONIKER))ppmk->Release)(ppmk->Release, ppmk);
  }
}
