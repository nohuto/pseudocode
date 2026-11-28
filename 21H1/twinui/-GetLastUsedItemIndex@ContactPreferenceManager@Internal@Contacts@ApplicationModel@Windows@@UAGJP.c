/*
 * XREFs of ?GetLastUsedItemIndex@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAGJPAUHSTRING__@@PAU?$IVectorView@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PAI@Z @ 0x103FE510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SGJPAUIContactActionControlItem@2345@PA_K@Z @ 0x103FE436 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SGJPAU.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::GetLastUsedItemIndex(
        int a1,
        HSTRING string,
        int a3,
        _DWORD *a4)
{
  int HashOfControlItem; // esi
  const WCHAR *StringRawBuffer; // eax
  LSTATUS ValueW; // eax
  bool v7; // sf
  int v8; // edi
  char v9; // al
  const WCHAR *v10; // eax
  _DWORD pvData[2]; // [esp+8h] [ebp-20h] BYREF
  _DWORD v13[2]; // [esp+10h] [ebp-18h] BYREF
  DWORD pcbData; // [esp+18h] [ebp-10h] BYREF
  unsigned int v15; // [esp+1Ch] [ebp-Ch] BYREF
  int *v16; // [esp+20h] [ebp-8h] BYREF
  char v17; // [esp+27h] [ebp-1h]

  *a4 = 0;
  if ( !*(_DWORD *)(a1 + 20) )
    return -2147024894;
  pcbData = 8;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  ValueW = RegGetValueW(*(HKEY *)(a1 + 20), 0, StringRawBuffer, 0x48u, 0, pvData, &pcbData);
  HashOfControlItem = ValueW;
  v7 = ValueW < 0;
  if ( ValueW > 0 )
  {
    HashOfControlItem = (unsigned __int16)ValueW | 0x80070000;
    v7 = 1;
  }
  if ( !v7 )
  {
    v17 = 0;
    HashOfControlItem = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a3 + 28))(
                          *(_DWORD *)(*(_DWORD *)a3 + 28),
                          a3,
                          &v15);
    if ( HashOfControlItem >= 0 )
    {
      v8 = 0;
      if ( v15 )
      {
        while ( 1 )
        {
          v9 = v17;
          if ( v17 )
            break;
          if ( HashOfControlItem < 0 )
            return HashOfControlItem;
          v16 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
          HashOfControlItem = (*(int (__thiscall **)(_DWORD, int, int, int **))(*(_DWORD *)a3 + 24))(
                                *(_DWORD *)(*(_DWORD *)a3 + 24),
                                a3,
                                v8,
                                &v16);
          if ( HashOfControlItem >= 0 )
          {
            HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                                  v16,
                                  v13);
            if ( HashOfControlItem >= 0 && v13[0] == pvData[0] && v13[1] == pvData[1] )
            {
              v17 = 1;
              *a4 = v8;
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
          if ( ++v8 >= v15 )
            goto LABEL_16;
        }
      }
      else
      {
LABEL_16:
        v9 = v17;
      }
      if ( HashOfControlItem >= 0 && !v9 )
      {
        v10 = WindowsGetStringRawBuffer(string, 0);
        RegDeleteValueW(*(HKEY *)(a1 + 20), v10);
      }
    }
  }
  return HashOfControlItem;
}
