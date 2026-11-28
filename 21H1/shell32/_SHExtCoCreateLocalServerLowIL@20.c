/*
 * XREFs of _SHExtCoCreateLocalServerLowIL@20 @ 0x69ABF404
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z @ 0x69C646DD (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     ?DoesExtensionOptOutOfLowIL@@YGHABU_GUID@@@Z @ 0x69ABED5C (-DoesExtensionOptOutOfLowIL@@YGHABU_GUID@@@Z.c)
 *     _SetThreadIL@8 @ 0x69CEC3EA (_SetThreadIL@8.c)
 */

HRESULT __thiscall SHExtCoCreateLocalServerLowIL(IID *this, int a2, int a3, LPVOID *a4)
{
  int Instance; // esi
  signed int LastError; // eax
  bool v7; // sf
  HANDLE CurrentThread; // eax

  *a4 = 0;
  if ( DoesExtensionOptOutOfLowIL((int)this, (unsigned int)a4) )
    return _SHCoCreateInstance(this, 0, 4u, 1, 3u, &_GUID_8895b1c6_b41f_4c1c_a562_0d564250836f, a4);
  *a4 = 0;
  if ( ImpersonateSelf(SecurityImpersonation) )
  {
    CurrentThread = GetCurrentThread();
    Instance = SetThreadIL(CurrentThread);
    if ( Instance >= 0 )
      Instance = _SHCoCreateInstance(this, 0, 0x100004u, 1, 3u, &_GUID_8895b1c6_b41f_4c1c_a562_0d564250836f, a4);
    if ( !RevertToSelf() )
      RaiseException(0x40000015u, 1u, 0, 0);
  }
  else
  {
    LastError = GetLastError();
    Instance = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      Instance = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      return -2147467259;
  }
  return Instance;
}
