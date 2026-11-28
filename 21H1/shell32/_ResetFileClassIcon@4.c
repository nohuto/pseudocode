/*
 * XREFs of _ResetFileClassIcon@4 @ 0x69C0DD21
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AAEHHH@Z @ 0x69AA6217 (-_PurgeIcons@CIconCache@@AAEHHH@Z.c)
 * Callees:
 *     ?EnumCallback@CByteHashTable@@QBEXP6GHPBEI0IPAX@Z1@Z @ 0x698B5B34 (-EnumCallback@CByteHashTable@@QBEXP6GHPBEI0IPAX@Z1@Z.c)
 *     ?VerifyFileClassTableIsCurrent@@YG_NXZ @ 0x698DFFF5 (-VerifyFileClassTableIsCurrent@@YG_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall ResetFileClassIcon(char *this)
{
  RTL_SRWLOCK *v2; // eax
  CByteHashTable **v3; // eax
  RTL_SRWLOCK *v4; // eax
  _DWORD v5[2]; // [esp+4h] [ebp-Ch] BYREF

  if ( VerifyFileClassTableIsCurrent() )
  {
    v2 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
    AcquireSRWLockExclusive(v2);
    v5[0] = lambda_5e310dd43ac4695b48c9055eb373521f_::_lambda_invoker_stdcall_;
    v5[1] = this + 1;
    v3 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    CByteHashTable::EnumCallback(
      *v3,
      (int (__stdcall *)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CStructHashTable<unsigned long,unsigned long>::s_EnumCallback,
      v5);
    v4 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
    ReleaseSRWLockExclusive(v4);
  }
}
