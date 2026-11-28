/*
 * XREFs of GetCurrentPackageFamilyName @ 0x180008E20
 * Callers:
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x1800067F4 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180101C48 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ValidateAppXAliasFallback @ 0x180128DAC (ValidateAppXAliasFallback.c)
 * Callees:
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180008F38 (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackageFamilyName(UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  LONG v2; // edi
  unsigned __int16 *v5; // rbp
  int v6; // ecx
  __int64 v7; // r8
  UINT32 v8; // r15d
  __int64 v9; // rbx
  const unsigned __int16 *PublisherId; // rax
  size_t v11; // r8

  v2 = 0;
  if ( !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    v5 = (unsigned __int16 *)*((_QWORD *)ARI::Globals::ppgStatic + 11);
    v6 = v5[22] >> 1;
    v7 = (unsigned int)(v6 - 1);
    v8 = (v5[23] >> 1) + v6;
    if ( *packageFamilyNameLength < v8 )
    {
      v2 = 122;
    }
    else
    {
      v9 = v7;
      memcpy_0(packageFamilyName, (const void *)((unsigned __int64)(v5 + 28) & -(__int64)(v5[22] != 0)), 2 * v7);
      packageFamilyName[v9] = 95;
      PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v5 + 12));
      memcpy_0(&packageFamilyName[v9 + 1], PublisherId, v11);
    }
    *packageFamilyNameLength = v8;
  }
  else
  {
    v2 = 15700;
  }
  RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  return v2;
}
