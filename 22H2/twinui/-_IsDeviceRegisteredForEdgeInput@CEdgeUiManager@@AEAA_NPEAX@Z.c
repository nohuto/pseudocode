/*
 * XREFs of ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1801F3044
 * Callers:
 *     ?IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801F22F0 (-IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801F2630 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CEdgeUiManager::_IsDeviceRegisteredForEdgeInput(CEdgeUiManager *this, void *a2)
{
  unsigned __int64 v2; // r9
  __int64 v3; // r8
  bool result; // al

  v2 = *((_QWORD *)this + 38);
  v3 = 0LL;
  if ( !v2 )
    return 0;
  result = 1;
  while ( *(void **)(*((_QWORD *)this + 37) + 8 * v3) != a2 )
  {
    if ( ++v3 >= v2 )
      return 0;
  }
  return result;
}
