/*
 * XREFs of ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UAGJPBG@Z @ 0x1022AAC0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_fe1d7d0a28196b8164b0bd5c89478f4e___ @ 0x10229DBC (CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStrin_ea_10229DBC.c)
 */

unsigned int __stdcall DataPersistence::CDataPersistence::RemoveAllPackageData(
        DataPersistence::CDataPersistence *this,
        PCWSTR packageFullName)
{
  LONG v2; // eax
  unsigned int v3; // edi
  bool v4; // sf
  UINT32 packageFamilyNameLength; // [esp+Ch] [ebp-8Ch] BYREF
  WCHAR packageFamilyName[66]; // [esp+10h] [ebp-88h] BYREF

  packageFamilyNameLength = 65;
  v2 = PackageFamilyNameFromFullName(packageFullName, &packageFamilyNameLength, packageFamilyName);
  v3 = v2;
  v4 = v2 < 0;
  if ( v2 > 0 )
  {
    v3 = (unsigned __int16)v2 | 0x80070000;
    v4 = 1;
  }
  if ( !v4 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 9);
    CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_fe1d7d0a28196b8164b0bd5c89478f4e___(
      (_DWORD *)this + 10,
      (_BYTE)this - 68,
      (int)packageFamilyName);
    if ( this != (DataPersistence::CDataPersistence *)-36 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 9);
  }
  return v3;
}
