/*
 * XREFs of ?DoAutorun@CMountPoint@@SGXPBGK@Z @ 0x69C1079D
 * Callers:
 *     _SHELL32_CMountPoint_DoAutorun@8 @ 0x69AD44A0 (_SHELL32_CMountPoint_DoAutorun@8.c)
 *     ?_AutorunPromptThreadProc@@YGKPAX@Z @ 0x69C10970 (-_AutorunPromptThreadProc@@YGKPAX@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SGXPBG@Z @ 0x69C219EE (-OnMediaArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SGXPBG@Z @ 0x69C21B43 (-OnMountPointArrival@CMountPoint@@SGXPBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 *     ?Release@CAutoPlayParams@@UAGKXZ @ 0x69ACC960 (-Release@CAutoPlayParams@@UAGKXZ.c)
 */

void __fastcall CMountPoint::DoAutorun(unsigned __int16 *a1, char *a2)
{
  HANDLE ProcessHeap; // eax
  CAutoPlayParams *v5; // esi
  void *v6; // ecx
  struct CMountPoint *v7; // [esp-Ch] [ebp-2Ch]
  SIZE_T v8; // [esp-4h] [ebp-24h]
  _BYTE v9[16]; // [esp+Ch] [ebp-14h] BYREF
  CMountPoint *v10; // [esp+1Ch] [ebp-4h] BYREF

  if ( CMountPoint::GetMountPoint((int)a1, (CVolume *)1, &v10) >= 0 )
  {
    LODWORD(v8) = 64;
    ProcessHeap = GetProcessHeap();
    v5 = (CAutoPlayParams *)HeapAlloc(ProcessHeap, 8u, v8);
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
      _CxxThrowException(v6, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *(_DWORD *)v5 = &CAutoPlayParams::`vftable';
    *((_DWORD *)v5 + 1) = 1;
    *((_DWORD *)v5 + 9) = 0;
    v7 = v10;
    *((_DWORD *)v5 + 14) = 0;
    *((_DWORD *)v5 + 15) = 0;
    *((_DWORD *)v5 + 6) = 0;
    if ( CAutoPlayParams::Init((char **)v5, v7, a1, a2) >= 0 )
    {
      if ( ((unsigned __int8)a2 & 4) != 0 )
        CAutoPlayParams::PromptUser(v5, 0x53u, 0);
      else
        CAutoPlayParams::DoAutorun(v5);
    }
    CAutoPlayParams::Release(v5);
    CMountPoint::Release(v10);
  }
}
