/*
 * XREFs of ?IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SG_NPBEI@Z @ 0x102E2BAA
 * Callers:
 *     ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SGJPBEIAAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x102E0933 (-CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SGJPBEIAAV-$unique_ptr@USpatialData.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ??$ReverseEndianNess@I@SpatialDataReadWriteUtils@@YGIABIPAX@Z @ 0x102DA83C (--$ReverseEndianNess@I@SpatialDataReadWriteUtils@@YGIABIPAX@Z.c)
 *     ??0SpatialDataV1@SpatialDataReadWriteUtils@@AAE@XZ @ 0x102DD78D (--0SpatialDataV1@SpatialDataReadWriteUtils@@AAE@XZ.c)
 */

bool __usercall SpatialDataReadWriteUtils::SpatialDataV1::IsV1DataForCurrentDevice@<al>(
        int a1@<edx>,
        char *a2@<ecx>,
        int a3@<edi>)
{
  DWORD *p_Buf2; // edx
  int v5; // edi
  char v6; // al
  int v7; // eax
  size_t v9; // [esp-8h] [ebp-3Ch]
  int v10; // [esp+8h] [ebp-2Ch] BYREF
  DWORD Buf2; // [esp+Ch] [ebp-28h] BYREF
  _BYTE Buf1[8]; // [esp+10h] [ebp-24h] BYREF
  int v13; // [esp+18h] [ebp-1Ch]

  if ( a1 != 32 )
    return 0;
  HIDWORD(v9) = a3;
  SpatialDataReadWriteUtils::SpatialDataV1::SpatialDataV1((SpatialDataReadWriteUtils::SpatialDataV1 *)Buf1);
  p_Buf2 = &Buf2;
  *(_WORD *)((char *)&Buf2 + 1) = 0;
  HIBYTE(Buf2) = 0;
  v5 = 0;
  do
  {
    v6 = *a2++;
    *(_BYTE *)p_Buf2 = v6;
    p_Buf2 = (DWORD *)((char *)p_Buf2 + 1);
    ++v5;
  }
  while ( v5 != (Buf1 < (_BYTE *)&Buf2 ? 0 : 4) );
  LODWORD(v9) = 4;
  if ( memcmp(Buf1, &Buf2, v9) )
    return 0;
  Buf2 = 0;
  RtlGetDeviceFamilyInfoEnum(0, &Buf2, 0);
  v10 = *(_DWORD *)a2;
  if ( v10 != Buf2 )
  {
    v7 = SpatialDataReadWriteUtils::ReverseEndianNess<unsigned int>(&v10);
    if ( v7 != Buf2 )
      return 0;
  }
  return (unsigned __int8)a2[4] == v13;
}
