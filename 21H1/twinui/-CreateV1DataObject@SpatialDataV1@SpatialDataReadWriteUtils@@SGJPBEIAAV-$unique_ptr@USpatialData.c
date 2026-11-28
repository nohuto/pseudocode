/*
 * XREFs of ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SGJPBEIAAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x102E0933
 * Callers:
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YGJPBEIPAUtagPOINT@@PAUtagSIZE@@@Z @ 0x102E4287 (-ReadSpatialData@SpatialDataReadWriteUtils@@YGJPBEIPAUtagPOINT@@PAUtagSIZE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0SpatialDataV1@SpatialDataReadWriteUtils@@AAE@XZ @ 0x102DD78D (--0SpatialDataV1@SpatialDataReadWriteUtils@@AAE@XZ.c)
 *     ?IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SG_NPBEI@Z @ 0x102E2BAA (-IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SG_NPBEI@Z.c)
 *     ?ReadV1Data@SpatialDataV1@SpatialDataReadWriteUtils@@IAE_NAAVBufferReader@2@@Z @ 0x102E42ED (-ReadV1Data@SpatialDataV1@SpatialDataReadWriteUtils@@IAE_NAAVBufferReader@2@@Z.c)
 */

int __userpurge SpatialDataReadWriteUtils::SpatialDataV1::CreateV1DataObject@<eax>(
        int a1@<ecx>,
        const char *a2@<ebx>,
        unsigned int a3@<edi>,
        void **a4)
{
  SpatialDataReadWriteUtils::SpatialDataV1 *v6; // eax
  int v7; // edi
  SpatialDataReadWriteUtils::SpatialDataV1 *v8; // ebx
  int v9; // edx
  SpatialDataReadWriteUtils::SpatialDataV1 *v10; // esi
  _DWORD *v11; // eax
  const unsigned __int8 *v14; // [esp+0h] [ebp-10h]
  int v15; // [esp+0h] [ebp-10h]
  unsigned int v16; // [esp+4h] [ebp-Ch] BYREF
  __int16 v17; // [esp+8h] [ebp-8h]
  SpatialDataReadWriteUtils::SpatialDataV1 *v18; // [esp+Ch] [ebp-4h]
  int retaddr; // [esp+14h] [ebp+4h]

  if ( !SpatialDataReadWriteUtils::SpatialDataV1::IsV1DataForCurrentDevice(v14, v16) )
    return -2147467259;
  v17 = 257;
  v16 = a1 + 12;
  v6 = (SpatialDataReadWriteUtils::SpatialDataV1 *)operator new(0x20u);
  v7 = 0;
  if ( v6 )
    v8 = SpatialDataReadWriteUtils::SpatialDataV1::SpatialDataV1(v6);
  else
    v8 = 0;
  v18 = v8;
  if ( v8 )
  {
    if ( SpatialDataReadWriteUtils::SpatialDataV1::ReadV1Data(
           v8,
           (struct SpatialDataReadWriteUtils::BufferReader *)&v16) )
    {
      v11 = a4;
      v10 = 0;
      if ( v8 != *a4 )
      {
        if ( *a4 )
        {
          operator delete(*a4);
          v11 = a4;
        }
        *v11 = v8;
      }
      goto LABEL_15;
    }
    v7 = -2147467259;
    v9 = 310;
  }
  else
  {
    v7 = -2147024882;
    v9 = 308;
  }
  wil::details::in1diag3::Return_Hr(
    v9,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\SpatialDataReadWriteUtils.h",
    (void *)v7,
    a3,
    a2,
    v15);
  v10 = v18;
LABEL_15:
  if ( v10 )
    operator delete(v10);
  return v7;
}
