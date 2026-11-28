/*
 * XREFs of ?_StartDirectAutoPlay@@YGJPBG@Z @ 0x69ACF50A
 * Callers:
 *     ?ProcessFolder@CAutoPlayDirect@@UAGJPBG@Z @ 0x69ACBBA0 (-ProcessFolder@CAutoPlayDirect@@UAGJPBG@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?PromptUser@CProximityParams@@QAEJPBG@Z @ 0x69ACC257 (-PromptUser@CProximityParams@@QAEJPBG@Z.c)
 *     ?Release@CProximityParams@@UAGKXZ @ 0x69ACCA00 (-Release@CProximityParams@@UAGKXZ.c)
 */

LSTATUS __thiscall _StartDirectAutoPlay(const unsigned __int16 *this)
{
  HANDLE ProcessHeap; // eax
  CProximityParams *v3; // eax
  CProximityParams *v4; // edi
  LSTATUS v5; // esi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  _BYTE v9[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v8) = 16;
  ProcessHeap = GetProcessHeap();
  v3 = (CProximityParams *)HeapAlloc(ProcessHeap, 8u, v8);
  v4 = v3;
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v3 = &CProximityParams::`vftable';
  *((_DWORD *)v3 + 1) = 1;
  *((_DWORD *)v3 + 3) = 0;
  v5 = CProximityParams::PromptUser((LPVOID *)v3, this);
  CProximityParams::Release(v4);
  return v5;
}
