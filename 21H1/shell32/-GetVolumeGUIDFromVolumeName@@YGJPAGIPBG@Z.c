/*
 * XREFs of ?GetVolumeGUIDFromVolumeName@@YGJPAGIPBG@Z @ 0x6991B5E4
 * Callers:
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AAEJXZ @ 0x699178A4 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AAEJXZ.c)
 *     ?GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z @ 0x6991B50D (-GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge GetVolumeGUIDFromVolumeName@<eax>(
        char *a1@<ecx>,
        unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edi
  __int16 v7; // ax

  v4 = -2147467259;
  if ( wcslen(a2) > 0xB )
  {
    v5 = 39;
    v6 = (char *)a2 - a1;
    do
    {
      if ( v5 == 1 )
        break;
      v7 = *(_WORD *)&a1[v6 + 20];
      if ( !v7 )
        break;
      *(_WORD *)a1 = v7;
      a1 += 2;
      --v5;
    }
    while ( v5 );
    if ( !v5 )
      a1 -= 2;
    *(_WORD *)a1 = 0;
    return v5 != 0 ? 0 : -2147024774;
  }
  return v4;
}
