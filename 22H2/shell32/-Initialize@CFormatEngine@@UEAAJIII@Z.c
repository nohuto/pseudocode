/*
 * XREFs of ?Initialize@CFormatEngine@@UEAAJIII@Z @ 0x1802410F0
 * Callers:
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x180448E40 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFormatEngine::Initialize(CFormatEngine *this, int a2, int a3, int a4)
{
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = a3;
  *((_DWORD *)this + 5) = a4;
  PathBuildRootW((LPWSTR)this + 335, a2);
  SetProcessDPIAware();
  return CFormatEngine::_EnumFileSystems(this, (struct FORMATINFO **)this + 106, (unsigned int *)this + 214);
}
