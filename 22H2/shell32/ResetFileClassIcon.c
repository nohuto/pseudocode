/*
 * XREFs of ResetFileClassIcon @ 0x18045B6BC
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18028EE14 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18001A348 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x1800B54C4 (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall ResetFileClassIcon(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  RTL_SRWLOCK *v3; // rax
  CByteHashTable **v4; // rax
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // rax
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]

  v1 = a1;
  if ( VerifyFileClassTableIsCurrent(a1) )
  {
    v3 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v2);
    AcquireSRWLockExclusive(v3);
    v7 = lambda_fef90173d5de2cf8aed46927e0d68cf7_::_lambda_invoker_cdecl_;
    v8 = v1 + 1;
    v4 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v8);
    CByteHashTable::EnumCallback(
      *v4,
      (int (*)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CStructHashTable<unsigned long,unsigned long>::s_EnumCallback,
      &v7);
    v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v5);
    ReleaseSRWLockExclusive(v6);
  }
}
