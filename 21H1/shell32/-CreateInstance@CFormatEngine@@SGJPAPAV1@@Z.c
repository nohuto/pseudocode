/*
 * XREFs of ?CreateInstance@CFormatEngine@@SGJPAPAV1@@Z @ 0x69A686A1
 * Callers:
 *     _CFormatEngine_CreateInstance@12 @ 0x69A6C960 (_CFormatEngine_CreateInstance@12.c)
 *     ?_InitializeInternal@CUdfFormatter@@AAEJH@Z @ 0x69BFEAFD (-_InitializeInternal@CUdfFormatter@@AAEJH@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?LoadFMIFS@@YGJPAUFMIFS@@@Z @ 0x69A69FD8 (-LoadFMIFS@@YGJPAUFMIFS@@@Z.c)
 *     ?Release@CFormatEngine@@UAGKXZ @ 0x69A6A4A0 (-Release@CFormatEngine@@UAGKXZ.c)
 *     ?_FormatInfoSetDefaults@CFormatEngine@@AAEXXZ @ 0x69A6B803 (-_FormatInfoSetDefaults@CFormatEngine@@AAEXXZ.c)
 */

int __thiscall CFormatEngine::CreateInstance(volatile signed __int32 **this)
{
  HANDLE ProcessHeap; // eax
  volatile signed __int32 *v3; // eax
  volatile signed __int32 *v4; // esi
  int FMIFS; // ebx
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-20h]
  struct FMIFS *v9; // [esp+0h] [ebp-1Ch]
  _BYTE v10[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v8) = 808;
  *this = 0;
  ProcessHeap = GetProcessHeap();
  v3 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, v8);
  v4 = v3;
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v3 = (volatile signed __int32)&CFormatEngine::`vftable';
  *((_DWORD *)v3 + 1) = 1;
  CFormatEngine::_FormatInfoSetDefaults((CFormatEngine *)v3);
  FMIFS = LoadFMIFS(v9);
  if ( FMIFS >= 0 )
  {
    _InterlockedIncrement(v4 + 1);
    *this = v4;
  }
  CFormatEngine::Release((CFormatEngine *)v4);
  return FMIFS;
}
