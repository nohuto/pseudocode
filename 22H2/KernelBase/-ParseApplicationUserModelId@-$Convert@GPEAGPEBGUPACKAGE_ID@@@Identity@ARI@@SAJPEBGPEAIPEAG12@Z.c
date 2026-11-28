/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180033660
 * Callers:
 *     ParseApplicationUserModelId @ 0x18007CE60 (ParseApplicationUserModelId.c)
 *     VerifyApplicationUserModelId @ 0x180082210 (VerifyApplicationUserModelId.c)
 *     SetExtensionProperty @ 0x180084530 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180084BC0 (GetExtensionProperty.c)
 *     GetExtensionProperty2 @ 0x18010B220 (GetExtensionProperty2.c)
 * Callees:
 *     ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z @ 0x180033890 (--$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180033ADC (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
        LPCWCH lpString1,
        _DWORD *a2,
        char *a3,
        unsigned int *a4,
        void *a5)
{
  LPCWCH v8; // rbx
  unsigned int v9; // edi
  unsigned __int64 v10; // rcx
  __int16 *v11; // rbx
  unsigned int v12; // r9d
  __int16 v13; // dx
  int v14; // r9d
  _WORD *v15; // rbx
  __int64 v16; // rdi
  unsigned int v17; // esi
  int v18; // ebx
  unsigned int v19; // ebp
  size_t v20; // rdi
  __int64 result; // rax
  __int64 v22; // rax

  if ( !lpString1 || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v8 = lpString1;
  v9 = 0;
  if ( *lpString1 != 95 )
  {
    v10 = *lpString1;
    while ( (_WORD)v10 && v9 < 0x32 )
    {
      if ( (unsigned __int16)(v10 - 97) > 0x19u )
      {
        LOWORD(v10) = v10 - 45;
        if ( (unsigned __int16)v10 > 0x2Du )
          return 87LL;
        v22 = 0x3FFFFFF01FFBLL;
        if ( !_bittest64(&v22, v10) )
          return 87LL;
      }
      ++v8;
      ++v9;
      v10 = *v8;
      if ( (_WORD)v10 == 95 )
        goto LABEL_14;
    }
    if ( (_WORD)v10 != 95 )
      return 87LL;
  }
LABEL_14:
  if ( v9 - 3 > 0x2F || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v9, lpString1) )
    return 87LL;
  v11 = (__int16 *)(v8 + 1);
  v12 = 0;
  if ( *v11 != 33 )
  {
    v13 = *v11;
    while ( v13
         && v12 < 0xD
         && (unsigned __int8)ReservedForLocalUse::StringContains<unsigned short,char const *>("1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ") )
    {
      ++v11;
      v12 = v14 + 1;
      v13 = *v11;
      if ( *v11 == 33 )
        goto LABEL_22;
    }
    return 87LL;
  }
LABEL_22:
  if ( v12 != 13 )
    return 87LL;
  v15 = v11 + 1;
  v16 = v9 + 14;
  v17 = 0;
  if ( !*v15 )
    return 87LL;
  do
  {
    if ( v17 >= 0x40 )
      break;
    if ( !(unsigned __int8)ReservedForLocalUse::StringContains<unsigned short,char const *>("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.") )
      return 87LL;
    ++v15;
    ++v17;
  }
  while ( *v15 );
  if ( *v15 || v17 - 1 > 0x3F )
    return 87LL;
  v18 = v16 + 1;
  v19 = v17 + 1;
  if ( *a2 < (unsigned int)(v16 + 1) || *a4 < v19 )
  {
    *a2 = v18;
    result = 122LL;
    *a4 = v19;
  }
  else
  {
    v20 = 2 * v16;
    memcpy_0(a3, lpString1, v20);
    *(_WORD *)&a3[v20] = 0;
    *a2 = v18;
    memcpy_0(a5, &lpString1[v20 / 2 + 1], 2LL * v17);
    result = 0LL;
    *((_WORD *)a5 + v17) = 0;
    *a4 = v19;
  }
  return result;
}
