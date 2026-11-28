/*
 * XREFs of ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CGJPBGPAPAG@Z @ 0x101A2464
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1EC9 (-_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@App.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AssocCreateAndInit@@YGJPBGABU_GUID@@PAPAX@Z @ 0x101A1895 (-AssocCreateAndInit@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?IsProgIdValid@ImmersiveAssociationHelpers@@YG_NPBG0@Z @ 0x103D34C3 (-IsProgIdValid@ImmersiveAssociationHelpers@@YG_NPBG0@Z.c)
 */

HRESULT __fastcall CActionExecutionBroker::s_GetProgIdFromAssoc(int a1, _DWORD *a2)
{
  HRESULT v4; // esi
  int v5; // edi
  int v6; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-20h]
  ImmersiveAssociationHelpers *v9; // [esp+0h] [ebp-20h]
  void **v10; // [esp+4h] [ebp-1Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-1Ch]
  const unsigned __int16 *v12; // [esp+8h] [ebp-18h]
  int v13; // [esp+Ch] [ebp-14h] BYREF
  int v14; // [esp+10h] [ebp-10h]
  int v15; // [esp+14h] [ebp-Ch]
  int v16; // [esp+18h] [ebp-8h]
  unsigned __int16 v17[2]; // [esp+1Ch] [ebp-4h] BYREF

  v16 = a1;
  *(_DWORD *)v17 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v17);
  v4 = AssocCreateAndInit(a1, v17, v8, v10);
  if ( v4 >= 0 )
  {
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v5 = *(_DWORD *)v17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
    v14 = -1;
    v15 = -1;
    v4 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, int *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           458756,
           0,
           &v13);
    if ( v4 >= 0 )
    {
      if ( ImmersiveAssociationHelpers::IsProgIdValid(v9, v11, v12) )
      {
        v6 = v13;
        v4 = 0;
        v13 = 0;
        v15 = 0;
        v14 = 0;
        *a2 = v6;
      }
      else
      {
        v4 = -2147023741;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v17);
  return v4;
}
