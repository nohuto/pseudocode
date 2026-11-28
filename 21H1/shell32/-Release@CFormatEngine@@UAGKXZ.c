/*
 * XREFs of ?Release@CFormatEngine@@UAGKXZ @ 0x69A6A4A0
 * Callers:
 *     ?CreateInstance@CFormatEngine@@SGJPAPAV1@@Z @ 0x69A686A1 (-CreateInstance@CFormatEngine@@SGJPAPAV1@@Z.c)
 *     ?FormatDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A68F80 (-FormatDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?FormatThreadProc@@YGKPAX@Z @ 0x69A692F0 (-FormatThreadProc@@YGKPAX@Z.c)
 *     _CFormatEngine_CreateInstance@12 @ 0x69A6C960 (_CFormatEngine_CreateInstance@12.c)
 *     ??$SafeRelease@VCFormatEngine@@@@YGXPAPAVCFormatEngine@@@Z @ 0x69BFDF41 (--$SafeRelease@VCFormatEngine@@@@YGXPAPAVCFormatEngine@@@Z.c)
 *     ??1CUdfFormatter@@AAE@XZ @ 0x69BFDF51 (--1CUdfFormatter@@AAE@XZ.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 *     ?_InitializeInternal@CUdfFormatter@@AAEJH@Z @ 0x69BFEAFD (-_InitializeInternal@CUdfFormatter@@AAEJH@Z.c)
 *     ??1CPrepareDiscDialog@@QAE@XZ @ 0x69C5ABE3 (--1CPrepareDiscDialog@@QAE@XZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFormatEngine@@AAE@XZ @ 0x69A67F5A (--1CFormatEngine@@AAE@XZ.c)
 */

signed __int32 __stdcall CFormatEngine::Release(CFormatEngine *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CFormatEngine::~CFormatEngine(this);
    operator delete(this);
  }
  return v1;
}
