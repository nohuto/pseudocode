/*
 * XREFs of ?Initialize@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698ED7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CAppSuggestedLocationsFolder::Initialize(LPVOID *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT Instance; // esi
  IUnknown *v3; // ebx
  LPVOID v5; // [esp-Ch] [ebp-54h]
  const struct _ITEMIDLIST_RELATIVE *v6; // [esp+0h] [ebp-48h]
  struct _ITEMIDLIST_RELATIVE **v7; // [esp+4h] [ebp-44h]
  unsigned int v8[2]; // [esp+Ch] [ebp-3Ch] BYREF
  char v9; // [esp+14h] [ebp-34h]
  int v10; // [esp+18h] [ebp-30h]
  int v11; // [esp+1Ch] [ebp-2Ch]
  int v12; // [esp+20h] [ebp-28h]
  int v13; // [esp+24h] [ebp-24h]
  int v14; // [esp+28h] [ebp-20h]
  int v15; // [esp+2Ch] [ebp-1Ch]
  int v16; // [esp+30h] [ebp-18h]
  char v17; // [esp+34h] [ebp-14h]
  int v18; // [esp+38h] [ebp-10h]
  int v19; // [esp+3Ch] [ebp-Ch]
  void *v20; // [esp+40h] [ebp-8h] BYREF

  CoTaskMemFree(this[9]);
  Instance = SHILClone(v6, v7);
  if ( Instance >= 0 )
  {
    v3 = this != (LPVOID *)16 ? (IUnknown *)(this + 1) : 0;
    Instance = SHCoCreateInstance(0, &CLSID_RegFolder, v3, &_GUID_00000000_0000_0000_c000_000000000046, this + 10);
    if ( Instance >= 0 )
    {
      v8[0] = (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppLocations\\Namespace";
      v9 = 118;
      v10 = 1;
      v14 = 1;
      v5 = this[10];
      v8[1] = 0;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      Instance = SHWeakQueryInterface(v3, v5, &_GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v20);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v20 + 12))(
                     *(_DWORD *)(*(_DWORD *)v20 + 12),
                     v20,
                     v8);
        SHWeakReleaseInterface(v3, &v20);
      }
    }
  }
  return Instance;
}
