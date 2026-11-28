/*
 * XREFs of ?ShouldShowDeviceListPage@ProjectCharmSession@@UAG_NXZ @ 0x10374320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

char __stdcall ProjectCharmSession::ShouldShowDeviceListPage(ProjectCharmSession *this)
{
  char v1; // bl
  int v2; // edi
  bool v3; // al
  int v5; // [esp+Ch] [ebp-8h] BYREF
  char v6; // [esp+11h] [ebp-3h] BYREF
  char v7; // [esp+12h] [ebp-2h] BYREF
  char v8; // [esp+13h] [ebp-1h] BYREF

  if ( (*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 17) + 40))(
         *(_DWORD *)(**((_DWORD **)this + 17) + 40),
         *((_DWORD *)this + 17)) )
  {
    return 0;
  }
  v2 = *((_DWORD *)this + 17);
  v1 = 0;
  v5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  if ( (*(int (__thiscall **)(_DWORD, int, char *, char *, char *, int *))(*(_DWORD *)v2 + 44))(
         *(_DWORD *)(*(_DWORD *)v2 + 44),
         v2,
         &v8,
         &v6,
         &v7,
         &v5) >= 0 )
  {
    v3 = v8 || v5 && (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 24))(*(_DWORD *)(*(_DWORD *)v5 + 24), v5) == 3;
    if ( v7 && (!v3 || *((_BYTE *)this + 64)) )
      v1 = 1;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v1;
}
