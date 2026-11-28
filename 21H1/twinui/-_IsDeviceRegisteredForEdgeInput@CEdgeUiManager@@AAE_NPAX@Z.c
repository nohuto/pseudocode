/*
 * XREFs of ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AAE_NPAX@Z @ 0x1023474B
 * Callers:
 *     ?IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UAGJPAX@Z @ 0x10233890 (-IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UAGJPAX@Z.c)
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z @ 0x10233CF0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CEdgeUiManager::_IsDeviceRegisteredForEdgeInput(CEdgeUiManager *this, void *a2)
{
  unsigned int v2; // esi
  char v3; // dl
  int v4; // eax
  int v5; // ecx

  v2 = *((_DWORD *)this + 50);
  v3 = 0;
  v4 = 0;
  if ( v2 )
  {
    v5 = *((_DWORD *)this + 49);
    while ( *(void **)(v5 + 4 * v4) != a2 )
    {
      if ( ++v4 >= v2 )
        return v3;
    }
    return 1;
  }
  return v3;
}
