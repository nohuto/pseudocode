/*
 * XREFs of ?_IsBurningNow@CCDBurn@@CGHXZ @ 0x6996DC23
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CGKPAX@Z @ 0x6996D920 (-_NotifyThreadProc@CCDBurn@@CGKPAX@Z.c)
 *     ?_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z @ 0x69A2DC01 (-_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AAEJXZ @ 0x69A34C9E (-_WizardThreadProc@CCDBurn@@AAEJXZ.c)
 * Callees:
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     ??0CCDBurn@@AAE@XZ @ 0x6996DE3D (--0CCDBurn@@AAE@XZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AAEHXZ @ 0x6996DEB3 (-_EnterExclusiveBurning@CCDBurn@@AAEHXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CCDBurn::_IsBurningNow()
{
  int v0; // edi
  HANDLE ProcessHeap; // eax
  CCDBurn *v2; // eax
  CCDBurn *v3; // eax
  HANDLE *v4; // esi
  void *v6; // ecx
  SIZE_T v7; // [esp-4h] [ebp-1Ch]
  _BYTE v8[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v7) = 832;
  v0 = 1;
  ProcessHeap = GetProcessHeap();
  v2 = (CCDBurn *)HeapAlloc(ProcessHeap, 8u, v7);
  if ( !v2 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v8);
    _CxxThrowException(v6, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v3 = CCDBurn::CCDBurn(v2);
  v4 = (HANDLE *)v3;
  if ( v3 )
  {
    if ( !CCDBurn::s_hwndWiz && CCDBurn::_EnterExclusiveBurning(v3) )
    {
      ReleaseMutex(v4[205]);
      v0 = 0;
    }
    CCDBurn::Release((CCDBurn *)v4);
  }
  return v0;
}
