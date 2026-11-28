/*
 * XREFs of ?_RegisterRawInput@CEdgeUiInput@@AAEX_N@Z @ 0x102372F1
 * Callers:
 *     ?_SetInputObservation@CEdgeUiInput@@AAEX_N@Z @ 0x102373DA (-_SetInputObservation@CEdgeUiInput@@AAEX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CEdgeUiInput::_RegisterRawInput(CEdgeUiInput *this, bool a2)
{
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  if ( *((_BYTE *)this + 81) != a2 )
  {
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_ImmersiveRawInputProvider,
           &_GUID_c1235996_b084_4af2_8663_28f19352097e,
           &ppvOut) >= 0 )
    {
      if ( a2 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, CEdgeUiInput *, int, char *))(*(_DWORD *)ppvOut + 12))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 12),
               ppvOut,
               this,
               15,
               (char *)this + 88) >= 0 )
          *((_BYTE *)this + 81) = a2;
      }
      else if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvOut + 16))(
                  *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                  ppvOut,
                  *((_DWORD *)this + 22)) >= 0 )
      {
        *((_DWORD *)this + 22) = 0;
        *((_BYTE *)this + 81) = 0;
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  }
}
