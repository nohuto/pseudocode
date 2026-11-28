/*
 * XREFs of ??$_HandleDisconnectUI@UProjectFlow@@@CDevicesFlow@@AAEXAAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@PA_N@Z @ 0x1036DE5C
 * Callers:
 *     ?DisconnectUI@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@@Z @ 0x1036ED70 (-DisconnectUI@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall CDevicesFlow::_HandleDisconnectUI<ProjectFlow>(int a1, _BYTE *a2)
{
  _DWORD *v2; // eax
  _DWORD *v3; // eax

  v2 = *(_DWORD **)a1;
  if ( *(_BYTE *)(*(_DWORD *)a1 + 12) && *(_BYTE *)v2 && !*((_BYTE *)v2 + 1) )
  {
    *a2 = 0;
    v3 = *(_DWORD **)a1;
    *(_DWORD *)a1 = 0;
    operator delete(v3);
  }
  else
  {
    v2[5] = 0;
  }
}
