/*
 * XREFs of ?IsCurrentSessionRemoteable@@YGHXZ @ 0x69D00879
 * Callers:
 *     ?GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x69CFC7E0 (-GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall IsCurrentSessionRemoteable(int a1)
{
  int v1; // ecx
  char v3; // [esp+1h] [ebp-1h] BYREF

  v3 = HIBYTE(a1);
  v1 = dword_69D47ED4;
  if ( !dword_69D47ED4 )
  {
    v3 = 0;
    WinStationIsSessionRemoteable(0, -1, &v3);
    v1 = (v3 == 0) + 1;
    dword_69D47ED4 = v1;
  }
  return v1 == 1;
}
