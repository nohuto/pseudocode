/*
 * XREFs of ?_CountGeneralHandlers@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z @ 0x101D1D2A
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z @ 0x101D2B9F (-_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z @ 0x101D2DA9 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CAutoplayDialog::_CountGeneralHandlers(CAutoplayDialog *this, struct IAutoplayHandlerList *a2)
{
  _BYTE v3[4]; // [esp+Ch] [ebp-4h] BYREF

  *((_DWORD *)this + 76) = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, const WCHAR *, _BYTE *))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         L"MSTakeNoAction",
         v3) >= 0 )
    ++*((_DWORD *)this + 76);
  if ( (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, const WCHAR *, _BYTE *))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         L"MSPromptEachTime",
         v3) >= 0 )
    ++*((_DWORD *)this + 76);
}
