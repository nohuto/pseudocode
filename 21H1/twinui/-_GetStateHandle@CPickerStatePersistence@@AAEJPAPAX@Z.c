/*
 * XREFs of ?_GetStateHandle@CPickerStatePersistence@@AAEJPAPAX@Z @ 0x1033C7F6
 * Callers:
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z @ 0x1033C595 (-_CreatePersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z @ 0x1033C6CC (-_GetPersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z.c)
 * Callees:
 *     ?GetStateHandle@CallerIdentity@@YGJPBGPAPAX@Z @ 0x100AE532 (-GetStateHandle@CallerIdentity@@YGJPBGPAPAX@Z.c)
 */

int __thiscall CPickerStatePersistence::_GetStateHandle(CPickerStatePersistence *this, void **a2)
{
  *a2 = 0;
  if ( *(_DWORD *)this && *((_DWORD *)this + 1) )
    return CallerIdentity::GetStateHandle(*(_DWORD *)this, a2);
  else
    return -2147467259;
}
