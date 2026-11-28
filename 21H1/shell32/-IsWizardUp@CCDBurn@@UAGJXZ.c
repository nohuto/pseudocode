/*
 * XREFs of ?IsWizardUp@CCDBurn@@UAGJXZ @ 0x69A2A350
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     ??0CCDBurn@@AAE@XZ @ 0x6996DE3D (--0CCDBurn@@AAE@XZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AAEHXZ @ 0x6996DEB3 (-_EnterExclusiveBurning@CCDBurn@@AAEHXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CCDBurn::IsWizardUp(CCDBurn *this)
{
  HANDLE ProcessHeap; // eax
  CCDBurn *v2; // eax
  CCDBurn *v3; // eax
  HANDLE *v4; // edi
  int v5; // esi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-14h] BYREF

  LODWORD(v8) = 832;
  ProcessHeap = GetProcessHeap();
  v2 = (CCDBurn *)HeapAlloc(ProcessHeap, 8u, v8);
  if ( !v2 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)((char *)&v8 + 4));
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v3 = CCDBurn::CCDBurn(v2);
  v4 = (HANDLE *)v3;
  if ( !v3 )
    return -2147024882;
  if ( CCDBurn::s_hwndWiz || !CCDBurn::_EnterExclusiveBurning(v3) )
  {
    v5 = 0;
  }
  else
  {
    ReleaseMutex(v4[205]);
    v5 = 1;
  }
  CCDBurn::Release((CCDBurn *)v4);
  return v5;
}
