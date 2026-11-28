/*
 * XREFs of ?_HasConfirmAppCloseCapability@CAppCrusher@@AAE_NPAUIImmersiveApplication@@@Z @ 0x1009D10E
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AAEJPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009CFDD (-_HandleConfirmAppClose@CAppCrusher@@AAEJPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K.c)
 * Callees:
 *     ?CheckProcessCapability@CallerIdentity@@YGJKPBGPA_N@Z @ 0x1009D188 (-CheckProcessCapability@CallerIdentity@@YGJKPBGPA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

char __thiscall CAppCrusher::_HasConfirmAppCloseCapability(CAppCrusher *this, struct IImmersiveApplication *a2)
{
  char v2; // bl
  unsigned int v4; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v5; // [esp+4h] [ebp-10h]
  bool *v6; // [esp+8h] [ebp-Ch] BYREF
  int v7; // [esp+Ch] [ebp-8h] BYREF
  char v8; // [esp+13h] [ebp-1h] BYREF

  v2 = 0;
  v8 = 0;
  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  if ( (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int, GUID *, int *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         1,
         &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
         &v7) >= 0
    && (*(int (__thiscall **)(_DWORD, int, bool **))(*(_DWORD *)v7 + 24))(*(_DWORD *)(*(_DWORD *)v7 + 24), v7, &v6) >= 0 )
  {
    CallerIdentity::CheckProcessCapability((CallerIdentity *)&v8, v4, v5, v6);
    v2 = v8;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v2;
}
