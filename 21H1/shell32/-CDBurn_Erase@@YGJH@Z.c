/*
 * XREFs of ?CDBurn_Erase@@YGJH@Z @ 0x69A28782
 * Callers:
 *     _SHELL32_CDBurn_Erase@4 @ 0x69AD41C0 (_SHELL32_CDBurn_Erase@4.c)
 * Callees:
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     ??0CCDBurn@@AAE@XZ @ 0x6996DE3D (--0CCDBurn@@AAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AAEJH@Z @ 0x69A2EE1D (-_EraseSpecificDrive@CCDBurn@@AAEJH@Z.c)
 */

int __thiscall CDBurn_Erase(void *this)
{
  HANDLE ProcessHeap; // eax
  CCDBurn *v3; // eax
  CCDBurn *v4; // eax
  CCDBurn *v5; // edi
  int v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v9) = 832;
  ProcessHeap = GetProcessHeap();
  v3 = (CCDBurn *)HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v4 = CCDBurn::CCDBurn(v3);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  v6 = CCDBurn::_EraseSpecificDrive(v4, (int)this);
  CCDBurn::Release(v5);
  return v6;
}
