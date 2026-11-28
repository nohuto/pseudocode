/*
 * XREFs of ?CalculateHashKey@@YG_K_KPBEI@Z @ 0x69922B04
 * Callers:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YGJPBURECOVERY_ENTRY@@PAUWTS_THUMBNAILID@@@Z @ 0x6991F460 (-_ComputeThumbailIDFromRecoveryEntry@@YGJPBURECOVERY_ENTRY@@PAUWTS_THUMBNAILID@@@Z.c)
 *     ?_SetIconId@COtherUsersFolder@@AAEJPBGPAUIBindCtx@@PAUIPropertyStore@@@Z @ 0x69B6AACC (-_SetIconId@COtherUsersFolder@@AAEJPBGPAUIBindCtx@@PAUIPropertyStore@@@Z.c)
 *     ?GetIconLocation@CPropertyThumbnailHandler@@UAGJIPAGIPAHPAI@Z @ 0x69BE1CA0 (-GetIconLocation@CPropertyThumbnailHandler@@UAGJIPAGIPAHPAI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge CalculateHashKey@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        unsigned __int64 a3,
        const unsigned __int8 *a4,
        unsigned int a5)
{
  unsigned int v5; // ebx
  unsigned int v7; // ecx
  unsigned int v8; // edx
  int v10; // [esp+8h] [ebp-10h]
  unsigned int v12; // [esp+10h] [ebp-8h]
  unsigned int v13; // [esp+14h] [ebp-4h]

  v5 = HIDWORD(a3);
  v7 = 0;
  v10 = a2;
  v12 = 0;
  if ( !a1 )
    return a3;
  v13 = a3;
  do
  {
    v8 = ((__PAIR64__(v5, v13) >> 2) + 2080 * v13 + *(unsigned __int8 *)(v7 + a2)) ^ v13;
    v5 ^= ((__PAIR64__(v5, v13) >> 2) + 2080 * __PAIR64__(v5, v13) + *(unsigned __int8 *)(v7 + a2)) >> 32;
    a2 = v10;
    v7 = v12 + 1;
    v13 = v8;
    v12 = v7;
  }
  while ( v7 < a1 );
  return v8;
}
