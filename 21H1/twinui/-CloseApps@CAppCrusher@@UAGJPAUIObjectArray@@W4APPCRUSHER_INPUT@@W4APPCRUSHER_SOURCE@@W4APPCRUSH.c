/*
 * XREFs of ?CloseApps@CAppCrusher@@UAGJPAUIObjectArray@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x101B1550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CAppCrusher::CloseApps(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // edi
  unsigned int i; // ebx
  unsigned int v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v8 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &v8);
  if ( v5 >= 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( v5 < 0 )
        break;
      v9 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
      v5 = (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, int *))(*(_DWORD *)a2 + 16))(
             *(_DWORD *)(*(_DWORD *)a2 + 16),
             a2,
             i,
             &_GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v9);
      if ( v5 >= 0 )
        (*(void (__thiscall **)(_DWORD, int, int, int, int, int))(*(_DWORD *)a1 + 16))(
          *(_DWORD *)(*(_DWORD *)a1 + 16),
          a1,
          v9,
          a3,
          a4,
          a5);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
  }
  return v5;
}
