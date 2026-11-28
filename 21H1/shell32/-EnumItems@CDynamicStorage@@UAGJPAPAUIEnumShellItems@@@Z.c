/*
 * XREFs of ?EnumItems@CDynamicStorage@@UAGJPAPAUIEnumShellItems@@@Z @ 0x69B9E5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CDynamicStorageEnum_CreateInstance@16 @ 0x69B9F108 (_CDynamicStorageEnum_CreateInstance@16.c)
 */

int __stdcall CDynamicStorage::EnumItems(CDynamicStorage *this, struct IEnumShellItems **a2)
{
  int v2; // edi
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  v2 = CDynamicStorageEnum_CreateInstance(&_GUID_70629033_e363_4a28_a567_0db78006e6d7, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IEnumShellItems **))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_70629033_e363_4a28_a567_0db78006e6d7,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
