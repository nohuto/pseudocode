/*
 * XREFs of ?_InitializeInternal@CUdfFormatter@@AAEJH@Z @ 0x69BFEAFD
 * Callers:
 *     ?Initialize@CUdfFormatter@@AAEJH@Z @ 0x69BFE60A (-Initialize@CUdfFormatter@@AAEJH@Z.c)
 *     ?_InitializeInternal@CUdfFormatter@@AAEJH@Z @ 0x69BFEAFD (-_InitializeInternal@CUdfFormatter@@AAEJH@Z.c)
 * Callees:
 *     ?CreateInstance@CFormatEngine@@SGJPAPAV1@@Z @ 0x69A686A1 (-CreateInstance@CFormatEngine@@SGJPAPAV1@@Z.c)
 *     ?Initialize@CFormatEngine@@UAGJIII@Z @ 0x69A69B00 (-Initialize@CFormatEngine@@UAGJIII@Z.c)
 *     ?PopulateFormatInfo@CFormatEngine@@QAEJPAGKPAH@Z @ 0x69A6A3A5 (-PopulateFormatInfo@CFormatEngine@@QAEJPAGKPAH@Z.c)
 *     ?Release@CFormatEngine@@UAGKXZ @ 0x69A6A4A0 (-Release@CFormatEngine@@UAGKXZ.c)
 *     ?ShowFormatInitErrorDialog@@YGHHJPAUHWND__@@HPBG@Z @ 0x69A6A9DA (-ShowFormatInitErrorDialog@@YGHHJPAUHWND__@@HPBG@Z.c)
 *     ?_InitializeInternal@CUdfFormatter@@AAEJH@Z @ 0x69BFEAFD (-_InitializeInternal@CUdfFormatter@@AAEJH@Z.c)
 */

int __thiscall CUdfFormatter::_InitializeInternal(volatile signed __int32 **this, int a2)
{
  CFormatEngine **v3; // edi
  int Instance; // esi
  CFormatEngine *v5; // eax
  int v7; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-Ch]

  v3 = (CFormatEngine **)(this + 2);
  Instance = CFormatEngine::CreateInstance(this + 2);
  if ( Instance >= 0 )
  {
    Instance = CFormatEngine::Initialize(*v3, (unsigned int)*this, 0xFFFFu, 0);
    if ( Instance < 0 || (Instance = CFormatEngine::PopulateFormatInfo(*v3, 0, 0, 0), Instance < 0) )
    {
      v5 = *v3;
      *v3 = 0;
      if ( v5 )
        CFormatEngine::Release(v5);
      if ( ShowFormatInitErrorDialog(Instance, (int)*this, 0, a2, (const WCHAR *)0xC3C6, v7, v8) )
        return CUdfFormatter::_InitializeInternal((CUdfFormatter *)this, 1);
    }
  }
  return Instance;
}
