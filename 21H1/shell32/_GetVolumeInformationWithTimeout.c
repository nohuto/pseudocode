/*
 * XREFs of _GetVolumeInformationWithTimeout @ 0x69B58D7C
 * Callers:
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UAEKXZ @ 0x698E0D60 (-GetVolumeInformationFlags@CMtPtLocal@@UAEKXZ.c)
 *     ?IsFormatted@CMtPtLocal@@UAEHXZ @ 0x698E0DE0 (-IsFormatted@CMtPtLocal@@UAEHXZ.c)
 *     ?GetFileSystemName@CMtPtLocal@@UAEHPAGK@Z @ 0x69B566F0 (-GetFileSystemName@CMtPtLocal@@UAEHPAGK@Z.c)
 *     ?GetSerialNumber@CMtPtLocal@@UAEJPAK@Z @ 0x69B56F30 (-GetSerialNumber@CMtPtLocal@@UAEJPAK@Z.c)
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EAEHXZ @ 0x69B586D0 (-_GetGVIDriveFlags@CMtPtLocal@@EAEHXZ.c)
 *     ?_GetGVILabel@CMtPtLocal@@EAEHPAGK@Z @ 0x69B587A0 (-_GetGVILabel@CMtPtLocal@@EAEHPAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Release@CReferenceCounted@@QAEXXZ @ 0x69966624 (-Release@CReferenceCounted@@QAEXXZ.c)
 *     ?CallBOOLWithTimeout@@YGHPAVCCallBOOLWithTimeoutParams@@@Z @ 0x699666CB (-CallBOOLWithTimeout@@YGHPAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CGetVolumeInformationParams@@QAE@XZ @ 0x69B55784 (--0CGetVolumeInformationParams@@QAE@XZ.c)
 *     ?GetOutParams@CGetVolumeInformationParams@@QAEJPAGKPAK110K@Z @ 0x69B56CCE (-GetOutParams@CGetVolumeInformationParams@@QAEJPAGKPAK110K@Z.c)
 */

int __fastcall GetVolumeInformationWithTimeout(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  int v8; // esi
  CGetVolumeInformationParams *v9; // eax
  char *v10; // edi
  unsigned int v12; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-14h]

  v8 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( a7 )
    *a7 = 0;
  v9 = (CGetVolumeInformationParams *)operator new(0x640u);
  if ( v9 )
    v10 = (char *)CGetVolumeInformationParams::CGetVolumeInformationParams(v9);
  else
    v10 = 0;
  if ( v10 )
  {
    if ( StringCchCopyW(261, v10 + 20, a1, v12, v13) >= 0
      && CallBOOLWithTimeout(v10)
      && CGetVolumeInformationParams::GetOutParams((CGetVolumeInformationParams *)v10, a2, a3, a4, a5, a6, a7, a8) >= 0 )
    {
      v8 = 1;
    }
    CReferenceCounted::Release((CReferenceCounted *)v10);
  }
  return v8;
}
