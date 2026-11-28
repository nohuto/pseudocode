/*
 * XREFs of ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z @ 0x180092324
 * Callers:
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x180093978 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x18009A550 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18008F114 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall GetVolumeGUIDFromVolumeName(char *a1, __int64 a2, char *a3)
{
  unsigned int v3; // edx
  unsigned __int64 v4; // rax

  v3 = -2147467259;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a3[2 * v4] );
  if ( v4 > 0xB )
    return (unsigned int)StringCchCopyNW(a1, 39LL, a3 + 20, 0x26uLL);
  return v3;
}
