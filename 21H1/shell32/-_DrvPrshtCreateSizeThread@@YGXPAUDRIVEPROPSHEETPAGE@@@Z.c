/*
 * XREFs of ?_DrvPrshtCreateSizeThread@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC664
 * Callers:
 *     ?_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC280 (-_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC42D (-_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC783 (-_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CDrvSizeThreadData@@QAE@PAVCDriveProps@@@Z @ 0x69AD9B27 (--0CDrvSizeThreadData@@QAE@PAVCDriveProps@@@Z.c)
 */

void __thiscall _DrvPrshtCreateSizeThread(int this)
{
  CDrvSizeThreadData *v2; // eax
  HANDLE ProcessHeap; // eax
  CDrvSizeThreadData *v4; // eax
  void *v5; // ecx
  SIZE_T v6; // [esp-4h] [ebp-18h]
  _BYTE v7[16]; // [esp+4h] [ebp-10h] BYREF

  v2 = *(CDrvSizeThreadData **)(this + 64);
  if ( !v2 )
  {
    LODWORD(v6) = 40;
    ProcessHeap = GetProcessHeap();
    v4 = (CDrvSizeThreadData *)HeapAlloc(ProcessHeap, 8u, v6);
    if ( !v4 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v7);
      _CxxThrowException(v5, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v2 = CDrvSizeThreadData::CDrvSizeThreadData(v4, *(struct CDriveProps **)(this + 60));
    *(_DWORD *)(this + 64) = v2;
    if ( v2 )
    {
      *((_DWORD *)v2 + 2) = 0;
      **(_DWORD **)(this + 64) = *(_DWORD *)(this + 68);
      v2 = *(CDrvSizeThreadData **)(this + 64);
    }
  }
  if ( v2 )
  {
    if ( !*((_DWORD *)v2 + 2) )
      SHCreateThread(
        (LPTHREAD_START_ROUTINE)DrvSizeThreadProc,
        v2,
        8u,
        (LPTHREAD_START_ROUTINE)DrvSizeThread_AddRefCallBack);
  }
}
