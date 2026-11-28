/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x1800509BC
 * Callers:
 *     ??$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18004EE60 (--$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_dat.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18005289C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x180052AEC (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180053464 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??@2411421efaf3b10d61658ab25ea5af0d@ @ 0x18005376C (--@2411421efaf3b10d61658ab25ea5af0d@.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,bond::CompactBinaryReader<bond::InputBuffer>>(
        volatile signed __int32 **this,
        __int64 a2)
{
  int v3; // edx
  __int64 result; // rax
  volatile signed __int32 *v5; // rbx
  __int16 v6; // [rsp+30h] [rbp-19h] BYREF
  __int64 v7; // [rsp+38h] [rbp-11h]
  bond::InputBuffer *v8; // [rsp+40h] [rbp-9h] BYREF
  char v9; // [rsp+48h] [rbp-1h]
  __int128 v10; // [rsp+58h] [rbp+Fh]
  __int128 v11; // [rsp+68h] [rbp+1Fh]
  bond::InputBuffer *v12; // [rsp+78h] [rbp+2Fh]
  __int16 v13; // [rsp+80h] [rbp+37h]
  char v14; // [rsp+B8h] [rbp+6Fh] BYREF
  unsigned int v15; // [rsp+C0h] [rbp+77h] BYREF
  char v16; // [rsp+C8h] [rbp+7Fh] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v12 = (bond::InputBuffer *)this;
  v13 = 0;
  v7 = a2;
  v8 = (bond::InputBuffer *)this;
  v9 = 0;
  if ( *((_WORD *)this + 20) == 2 )
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>(this, &v16);
  v6 = -1;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)this);
  __((unsigned int)&v8, v3, (unsigned int)&v14, (unsigned int)&v15, (__int64)&v6);
  while ( 1 )
  {
    result = v15;
    if ( !v15 )
      break;
    if ( v15 != 1 )
      bond::CompactBinaryReader<bond::InputBuffer>::Skip((bond::InputBuffer *)this);
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)this);
  }
  v5 = this[1];
  if ( v5 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
      result = (unsigned int)_InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return result;
}
