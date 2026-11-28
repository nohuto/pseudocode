/*
 * XREFs of ?Init@CImmersiveOrPrimaryMonitor@@AAEJPAUHMONITOR__@@@Z @ 0x103F7D7C
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z @ 0x103EAAE0 (-UpdateScaleFactorForMonitor@ScaleFactorCache@@KGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?InitImpl@CImmersiveOrPrimaryMonitor@@CGXABU_DPI_INFORMATION@@PAUSCALINGINFO@@@Z @ 0x103F7DEE (-InitImpl@CImmersiveOrPrimaryMonitor@@CGXABU_DPI_INFORMATION@@PAUSCALINGINFO@@@Z.c)
 */

unsigned int __thiscall CImmersiveOrPrimaryMonitor::Init(CImmersiveOrPrimaryMonitor *this, HMONITOR a2)
{
  unsigned int v3; // esi
  bool v4; // al
  signed int LastError; // eax
  bool v6; // sf
  const struct _DPI_INFORMATION *v8; // [esp+0h] [ebp-7Ch]
  struct SCALINGINFO *v9; // [esp+4h] [ebp-78h]
  _BYTE v10[100]; // [esp+10h] [ebp-6Ch] BYREF

  if ( GetCurrentDpiInfo(a2, v10) )
  {
    v3 = 0;
    CImmersiveOrPrimaryMonitor::InitImpl(v8, v9);
    v4 = a2 != 0;
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      v3 = -2147467259;
    v4 = 0;
  }
  *((_BYTE *)this + 32) = v4;
  return v3;
}
