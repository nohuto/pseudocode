/*
 * XREFs of ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x180062998
 * Callers:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x180064CA0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180066F20 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z @ 0x18038AF1C (-_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z.c)
 *     ?GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180420080 (-GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CalculateHashKey(unsigned __int64 a1, const unsigned __int8 *a2, unsigned int a3)
{
  __int64 v3; // r9
  __int64 v4; // r8

  if ( a3 )
  {
    v3 = a3;
    do
    {
      v4 = *a2++ + (a1 >> 2) + 2080 * a1;
      a1 ^= v4;
      --v3;
    }
    while ( v3 );
  }
  return a1;
}
