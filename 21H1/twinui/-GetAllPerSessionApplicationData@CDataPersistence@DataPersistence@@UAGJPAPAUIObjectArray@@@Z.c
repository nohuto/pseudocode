/*
 * XREFs of ?GetAllPerSessionApplicationData@CDataPersistence@DataPersistence@@UAGJPAPAUIObjectArray@@@Z @ 0x1022A830
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Details@WRL@Microsoft@@YGJPAPAUIObjectArray@@$$QAPAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Z @ 0x10229B18 (--$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PAV-$CStringHas.c)
 */

int __stdcall DataPersistence::CDataPersistence::GetAllPerSessionApplicationData(
        RTL_SRWLOCK *this,
        struct IObjectArray **a2)
{
  int v2; // esi
  RTL_SRWLOCK *v4; // [esp+8h] [ebp-4h] BYREF

  AcquireSRWLockShared(this + 9);
  v4 = this + 10;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationDataCollection,IObjectArray,CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare> *>(
         a2,
         (_DWORD **)&v4);
  if ( this != (RTL_SRWLOCK *)-36 )
    ReleaseSRWLockShared(this + 9);
  return v2;
}
