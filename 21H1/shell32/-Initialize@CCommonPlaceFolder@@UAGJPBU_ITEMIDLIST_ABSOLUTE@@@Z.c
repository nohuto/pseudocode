/*
 * XREFs of ?Initialize@CCommonPlaceFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B11600
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CCommonPlaceFolder::Initialize@<eax>(int a1@<esi>, LPVOID *this, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int Instance; // esi
  IUnknown *v4; // ebx
  LPVOID v6; // [esp-Ch] [ebp-54h]
  unsigned int v7[2]; // [esp+Ch] [ebp-3Ch] BYREF
  char v8; // [esp+14h] [ebp-34h]
  int v9; // [esp+18h] [ebp-30h]
  int v10; // [esp+1Ch] [ebp-2Ch]
  int v11; // [esp+20h] [ebp-28h]
  int v12; // [esp+24h] [ebp-24h]
  int v13; // [esp+28h] [ebp-20h]
  int v14; // [esp+2Ch] [ebp-1Ch]
  int v15; // [esp+30h] [ebp-18h]
  char v16; // [esp+34h] [ebp-14h]
  int v17; // [esp+38h] [ebp-10h]
  int v18; // [esp+3Ch] [ebp-Ch]
  void *v19; // [esp+40h] [ebp-8h] BYREF

  CoTaskMemFree(this[15]);
  Instance = SHILClone(this + 15, (unsigned __int16 *)a3, a1);
  if ( Instance >= 0 )
  {
    v4 = this != (LPVOID *)16 ? (IUnknown *)(this + 1) : 0;
    Instance = SHCoCreateInstance(0, &CLSID_RegFolder, v4, &_GUID_00000000_0000_0000_c000_000000000046, this + 16);
    if ( Instance >= 0 )
    {
      v7[0] = (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CommonPlaces\\Namespace";
      v8 = 115;
      v9 = 1;
      v13 = 1;
      v6 = this[16];
      v7[1] = 0;
      v10 = 4;
      v11 = 0;
      v12 = 0;
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      Instance = SHWeakQueryInterface(v4, v6, &_GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v19);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v19 + 12))(
                     *(_DWORD *)(*(_DWORD *)v19 + 12),
                     v19,
                     v7);
        SHWeakReleaseInterface(v4, &v19);
      }
    }
  }
  return Instance;
}
