/*
 * XREFs of _GetLastActiveQueryFormulationView@4 @ 0x69D035F3
 * Callers:
 *     _ExecuteItemCommandAsync@20 @ 0x69C59CDA (_ExecuteItemCommandAsync@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

unsigned int __thiscall GetLastActiveQueryFormulationView(IUnknown *punk)
{
  unsigned int v2; // esi
  unsigned int v4; // [esp+4h] [ebp-8h] BYREF
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(
         punk,
         &_GUID_784fe898_8e00_4b28_a276_03cccaf470f7,
         &_GUID_784fe898_8e00_4b28_a276_03cccaf470f7,
         &ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
      ppvOut,
      &v4);
  v2 = v4;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
  return v2;
}
