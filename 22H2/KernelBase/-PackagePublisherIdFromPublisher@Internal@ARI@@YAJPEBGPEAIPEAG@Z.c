/*
 * XREFs of ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18010EC1C
 * Callers:
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x180106878 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 * Callees:
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800387FC (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x18006C90C (--$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 */

__int64 __fastcall ARI::Internal::PackagePublisherIdFromPublisher(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned __int8 *v6; // r10
  unsigned int v7; // r8d
  int v9; // eax
  unsigned int v10; // ecx
  int v11; // eax
  _DWORD v12[6]; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = 0;
  if ( !ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(this, (unsigned int *)&v13) )
    return 87LL;
  if ( !a2 )
    return 87LL;
  v7 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 )
  {
    if ( !a3 )
      return 87LL;
  }
  if ( v7 >= 0xE )
  {
    v12[0] = 0;
    v9 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(v13, v6, v7, v12, (__int64)a3);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v11 = v12[0] + 1;
      *((_WORD *)a3 + v12[0]) = 0;
      *(_DWORD *)a2 = v11;
      return 0LL;
    }
    else
    {
      if ( (v9 & 0x1FFF0000) == 0x70000 )
        return (unsigned __int16)v9;
      return v10;
    }
  }
  else
  {
    *(_DWORD *)a2 = 14;
    return 122LL;
  }
}
