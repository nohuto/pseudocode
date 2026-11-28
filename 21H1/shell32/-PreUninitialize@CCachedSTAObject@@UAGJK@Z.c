/*
 * XREFs of ?PreUninitialize@CCachedSTAObject@@UAGJK@Z @ 0x69925260
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CRecycleBinManager@@UAGKXZ @ 0x69922B90 (-Release@CRecycleBinManager@@UAGKXZ.c)
 */

int __stdcall CCachedSTAObject::PreUninitialize(CCachedSTAObject *this, unsigned int a2)
{
  CRecycleBinManager *v3; // ecx
  signed __int32 (__stdcall *v4)(CRecycleBinManager *); // edi
  ULARGE_INTEGER v5; // [esp-Ch] [ebp-Ch]

  if ( a2 == 1 )
  {
    v5.HighPart = *((_DWORD *)this + 3);
    *((_DWORD *)this + 6) = 0;
    v5.LowPart = *((_DWORD *)this + 2);
    CoRevokeInitializeSpy(v5);
    IUnknown_RemoveBackReferences(*((_DWORD *)this + 5));
    v3 = (CRecycleBinManager *)*((_DWORD *)this + 5);
    if ( v3 )
    {
      v4 = *(signed __int32 (__stdcall **)(CRecycleBinManager *))(*(_DWORD *)v3 + 8);
      if ( v4 == CRecycleBinManager::Release )
        CRecycleBinManager::Release(v3);
      else
        ((void (__thiscall *)(_DWORD, CRecycleBinManager *))v4)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
      *((_DWORD *)this + 5) = 0;
    }
    TlsSetValue(*((_DWORD *)this + 4), 0);
  }
  return 0;
}
