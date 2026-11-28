/*
 * XREFs of _CBurnAudioCDExtension_CreateInstance@12 @ 0x69A35370
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CBurnAudioCDExtension@@QAE@XZ @ 0x69A27D59 (--0CBurnAudioCDExtension@@QAE@XZ.c)
 *     ?Release@CBurnAudioCDExtension@@UAGKXZ @ 0x69A2AE10 (-Release@CBurnAudioCDExtension@@UAGKXZ.c)
 */

HRESULT __stdcall CBurnAudioCDExtension_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // esi
  HANDLE ProcessHeap; // eax
  CBurnAudioCDExtension *v5; // eax
  CBurnAudioCDExtension *v6; // eax
  CBurnAudioCDExtension *v7; // ebx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  v3 = -2147221232;
  *ppv = 0;
  if ( !a1 )
  {
    LODWORD(v10) = 56;
    v3 = -2147024882;
    ProcessHeap = GetProcessHeap();
    v5 = (CBurnAudioCDExtension *)HeapAlloc(ProcessHeap, 8u, v10);
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
      _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v6 = CBurnAudioCDExtension::CBurnAudioCDExtension(v5);
    v7 = v6;
    if ( v6 )
    {
      v3 = QISearch(v6, &stru_6981CB68, riid, ppv);
      CBurnAudioCDExtension::Release(v7);
    }
  }
  return v3;
}
