/*
 * XREFs of ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x180448E40
 * Callers:
 *     ?Initialize@CUdfFormatter@@AEAAJH@Z @ 0x180448754 (-Initialize@CUdfFormatter@@AEAAJH@Z.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x180448E40 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 * Callees:
 *     ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x18023F544 (-CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z.c)
 *     ?Initialize@CFormatEngine@@UEAAJIII@Z @ 0x1802410F0 (-Initialize@CFormatEngine@@UEAAJIII@Z.c)
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x180241C00 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x180242490 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 *     ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z @ 0x180447FC4 (--$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x180448E40 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 */

__int64 __fastcall CUdfFormatter::_InitializeInternal(struct CFormatEngine **this, int a2)
{
  CFormatEngine **v2; // rsi
  int Instance; // ebx

  v2 = this + 1;
  Instance = CFormatEngine::CreateInstance(this + 1);
  if ( Instance >= 0 )
  {
    Instance = CFormatEngine::Initialize(*v2, *(_DWORD *)this, 0xFFFF, 0);
    if ( Instance < 0 || (Instance = CFormatEngine::PopulateFormatInfo(*v2, 0LL, 0, 0LL), Instance < 0) )
    {
      SafeRelease<CFormatEngine>(v2);
      if ( (unsigned int)ShowFormatInitErrorDialog(*(_DWORD *)this, Instance, 0LL, a2, (const unsigned __int16 *)0xC3C6) )
        return (unsigned int)CUdfFormatter::_InitializeInternal((CUdfFormatter *)this, 1);
    }
  }
  return (unsigned int)Instance;
}
