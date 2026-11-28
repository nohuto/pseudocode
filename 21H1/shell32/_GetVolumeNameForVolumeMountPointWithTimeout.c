/*
 * XREFs of _GetVolumeNameForVolumeMountPointWithTimeout @ 0x699664DE
 * Callers:
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x698F4AAB (-_GetVolumeByMtPt@CMtPtLocal@@CGPAVCVolume@@PBG@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z @ 0x69975AE8 (-_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z @ 0x69B58955 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Release@CReferenceCounted@@QAEXXZ @ 0x69966624 (-Release@CReferenceCounted@@QAEXXZ.c)
 *     ?CallBOOLWithTimeout@@YGHPAVCCallBOOLWithTimeoutParams@@@Z @ 0x699666CB (-CallBOOLWithTimeout@@YGHPAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ??0CGetVolumeNameForVolumeMountPointParams@@QAE@XZ @ 0x69966792 (--0CGetVolumeNameForVolumeMountPointParams@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall GetVolumeNameForVolumeMountPointWithTimeout(unsigned __int16 *a1, char *a2, int a3)
{
  int v4; // edi
  CGetVolumeNameForVolumeMountPointParams *v5; // eax
  CGetVolumeNameForVolumeMountPointParams *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-14h]
  struct CCallBOOLWithTimeoutParams *v9; // [esp+0h] [ebp-14h]
  unsigned int v10; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-10h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-10h]

  v4 = 0;
  *(_WORD *)a2 = 0;
  v5 = (CGetVolumeNameForVolumeMountPointParams *)operator new(0x428u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CGetVolumeNameForVolumeMountPointParams::CGetVolumeNameForVolumeMountPointParams(v5);
  else
    v6 = 0;
  if ( v6 )
  {
    if ( StringCchCopyW(261, (char *)v6 + 20, a1, v8, v11) >= 0
      && CallBOOLWithTimeout(v9)
      && StringCchCopyW(50, a2, (unsigned __int16 *)v6 + 271, v10, v12) >= 0 )
    {
      v4 = 1;
    }
    CReferenceCounted::Release(v6);
  }
  return v4;
}
