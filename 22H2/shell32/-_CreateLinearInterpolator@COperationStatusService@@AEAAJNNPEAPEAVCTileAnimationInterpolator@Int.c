/*
 * XREFs of ?_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18032DC28
 * Callers:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803310EC (-_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x180321CAC (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTil.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::_CreateLinearInterpolator(
        COperationStatusService *this,
        double a2,
        double a3,
        struct Interpolators::CTileAnimationInterpolator **a4)
{
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rax
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rbx
  int v7; // edi
  __int64 (__fastcall ***v9)(_QWORD, __int64); // [rsp+50h] [rbp+8h] BYREF

  v9 = (__int64 (__fastcall ***)(_QWORD, __int64))this;
  *a4 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v9 = v5;
  if ( v5 )
  {
    *(_OWORD *)v5 = 0LL;
    *((_OWORD *)v5 + 1) = 0LL;
    v5[4] = 0LL;
    v5[4] = 0LL;
    *v5 = (__int64 (__fastcall **)(_QWORD, __int64))&Interpolators::CLinearInterpolator::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  if ( v6 )
  {
    v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64)))(*v6)[2])(v6);
    if ( v7 >= 0 )
    {
      *a4 = (struct Interpolators::CTileAnimationInterpolator *)v6;
      return (unsigned int)v7;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(&v9);
  return (unsigned int)v7;
}
