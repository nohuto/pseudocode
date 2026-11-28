/*
 * XREFs of ?IsRuntimeBrokerProcess@@YG_NXZ @ 0x6991CAFC
 * Callers:
 *     ?_ShouldLoadShellExt@@YG?AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z @ 0x6991D07D (-_ShouldLoadShellExt@@YG-AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __stdcall IsRuntimeBrokerProcess()
{
  int v0; // esi
  const WCHAR *FileNameW; // eax
  WCHAR Filename[260]; // [esp+4h] [ebp-20Ch] BYREF

  v0 = g_tbIsBrokerProcess;
  if ( !g_tbIsBrokerProcess )
  {
    v0 = 2;
    if ( GetModuleFileNameW(0, Filename, 0x104u) - 1 <= 0x102 )
    {
      FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"RuntimeBroker.exe", -1, 1) == 2 )
        v0 = 1;
    }
    g_tbIsBrokerProcess = v0;
  }
  return v0 == 1;
}
