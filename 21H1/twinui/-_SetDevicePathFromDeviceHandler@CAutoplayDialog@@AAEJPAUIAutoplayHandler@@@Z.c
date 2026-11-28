/*
 * XREFs of ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayHandler@@@Z @ 0x101D395B
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AAEJG@Z @ 0x101D1DD5 (-_InvokeAndClose@CAutoplayDialog@@AAEJG@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AAEJPAUIAutoplayHandlerList@@@Z @ 0x101D2E47 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AAEJPAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z @ 0x101D3AB6 (-_TryAddRecommendedFromList@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CAutoplayDialog::_SetDevicePathFromDeviceHandler(CAutoplayDialog *this, struct IAutoplayHandler *a2)
{
  int v2; // esi
  LPVOID pv; // [esp+4h] [ebp-4h] BYREF

  v2 = (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID *))(**((_DWORD **)this + 70) + 76))(
         *(_DWORD *)(**((_DWORD **)this + 70) + 76),
         *((_DWORD *)this + 70),
         &pv);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, struct IAutoplayHandler *, LPVOID))(*(_DWORD *)a2 + 64))(
           *(_DWORD *)(*(_DWORD *)a2 + 64),
           a2,
           pv);
    CoTaskMemFree(pv);
  }
  return v2;
}
