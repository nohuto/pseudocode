/*
 * XREFs of ?Initialize@CFormatEngine@@UAGJIII@Z @ 0x69A69B00
 * Callers:
 *     ?_InitializeInternal@CUdfFormatter@@AAEJH@Z @ 0x69BFEAFD (-_InitializeInternal@CUdfFormatter@@AAEJH@Z.c)
 * Callees:
 *     ?_EnumFileSystems@CFormatEngine@@AAEJPAPAUFORMATINFO@@PAK@Z @ 0x69A6B5E1 (-_EnumFileSystems@CFormatEngine@@AAEJPAPAUFORMATINFO@@PAK@Z.c)
 */

int __stdcall CFormatEngine::Initialize(CFormatEngine *this, unsigned int iDrive, unsigned int a3, unsigned int a4)
{
  *((_DWORD *)this + 3) = a3;
  *((_DWORD *)this + 4) = a4;
  *((_DWORD *)this + 2) = iDrive;
  PathBuildRootW((LPWSTR)this + 311, iDrive);
  SetProcessDPIAware();
  return CFormatEngine::_EnumFileSystems(this, (struct FORMATINFO **)this + 199, (unsigned int *)this + 200);
}
