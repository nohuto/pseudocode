/*
 * XREFs of ?_IsAppVisible@CBackstackManager@@AAE_NPAUIImmersiveApplication@@@Z @ 0x10105575
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z @ 0x10105160 (-GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UAGJXZ @ 0x101D4F30 (-ClearBackstack@CBackstackManager@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __thiscall CBackstackManager::_IsAppVisible(CBackstackManager *this, struct IImmersiveApplication *a2)
{
  int v2; // edi
  void *v3; // ecx
  void *v5; // edi
  IUnknown *punk; // [esp+10h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-8h] BYREF
  int v8; // [esp+18h] [ebp-4h] BYREF

  v2 = 0;
  punk = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
  if ( (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, IUnknown **))(*(_DWORD *)a2 + 116))(
         *(_DWORD *)(*(_DWORD *)a2 + 116),
         a2,
         &punk) >= 0 )
  {
    ppvOut = 0;
    if ( IUnknown_QueryService(punk, &stru_10037DAC, &_GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3, &ppvOut) >= 0 )
    {
      v8 = 0;
      v5 = ppvOut;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
      if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)v5 + 16))(
             *(_DWORD *)(*(_DWORD *)v5 + 16),
             v5,
             &_GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
             &v8) < 0 )
        v2 = 0;
      else
        v2 = (*(int (__thiscall **)(_DWORD, int, struct IImmersiveApplication *))(*(_DWORD *)v8 + 88))(
               *(_DWORD *)(*(_DWORD *)v8 + 88),
               v8,
               a2);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    }
    v3 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
  return v2 != 0;
}
