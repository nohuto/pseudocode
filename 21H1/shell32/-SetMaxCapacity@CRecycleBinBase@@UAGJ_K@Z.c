/*
 * XREFs of ?SetMaxCapacity@CRecycleBinBase@@UAGJ_K@Z @ 0x69C53D80
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IAEXXZ @ 0x69C53EFA (-_CheckAndRefreshSetting@CRecycleBinBase@@IAEXXZ.c)
 *     ?_GetDiskSize@CRecycleBinBase@@IAE_KXZ @ 0x69C5427A (-_GetDiskSize@CRecycleBinBase@@IAE_KXZ.c)
 *     ?_SaveSetting@CRecycleBinBase@@IAEJKPBG@Z @ 0x69C54C48 (-_SaveSetting@CRecycleBinBase@@IAEJKPBG@Z.c)
 */

int __stdcall CRecycleBinBase::SetMaxCapacity(uintptr_t StackCookie, unsigned __int64 a2)
{
  BYTE Data[4]; // [esp+4h] [ebp-8h] BYREF

  if ( !*(_DWORD *)(StackCookie + 28) )
    return -2147467259;
  if ( __PAIR64__(a2, HIDWORD(StackCookie)) < 0x100000
    || __PAIR64__(a2, HIDWORD(StackCookie)) > CRecycleBinBase::_GetDiskSize((CRecycleBinBase *)StackCookie) )
  {
    return -2147024809;
  }
  CRecycleBinBase::_CheckAndRefreshSetting((CRecycleBinBase *)StackCookie);
  if ( __PAIR64__(a2, HIDWORD(StackCookie)) < *(_QWORD *)(StackCookie + 48) )
  {
    *(_DWORD *)Data = 1;
    RegSetValueExW(*(HKEY *)(StackCookie + 40), L"NeedToPurge", 0, 4u, Data, 4u);
  }
  *(_DWORD *)(StackCookie + 48) = HIDWORD(StackCookie);
  *(_DWORD *)(StackCookie + 52) = a2;
  CRecycleBinBase::_SaveSetting(
    (CRecycleBinBase *)StackCookie,
    __PAIR64__(a2, HIDWORD(StackCookie)) >> 20,
    L"MaxCapacity");
  return 0;
}
