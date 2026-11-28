/*
 * XREFs of ?_GetTaskCompletionCategoryFlag@CAppInstanceView@@AAEJPAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x10310EC5
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AAEJPAUHWND__@@PBG1W4ACTIVATEOPTIONSINTERNAL@@ABUtagRECT@@PAUIInspectable@@PA_N@Z @ 0x10310609 (-_EnsureApplicationActivated@CAppInstanceView@@AAEJPAUHWND__@@PBG1W4ACTIVATEOPTIONSINTERNAL@@ABU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __thiscall CAppInstanceView::_GetTaskCompletionCategoryFlag(
        IUnknown **this,
        enum PLM_TASKCOMPLETION_CATEGORY_FLAGS *a2)
{
  HRESULT Service; // esi
  int v5; // [esp+10h] [ebp-1Ch] BYREF
  int v6; // [esp+14h] [ebp-18h] BYREF
  void *ppvOut; // [esp+18h] [ebp-14h] BYREF
  void *v8[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  ppvOut = 0;
  *(_DWORD *)a2 = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  Service = IUnknown_QueryService(this[4], &IID_IPickerInternal, &_GUID_75498f52_dbd6_430b_9062_14ac08383aa9, &ppvOut);
  if ( Service >= 0 )
  {
    Service = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvOut + 16))(
                *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                ppvOut,
                &v6);
    if ( Service >= 0 )
    {
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          *(_DWORD *)a2 = 256;
        }
        else if ( v6 == 3 )
        {
          v8[0] = 0;
          LOBYTE(v9) = 1;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v8);
          Service = IUnknown_QueryService(
                      this[4],
                      &IID_IFilePickerInternal,
                      &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                      v8);
          if ( Service >= 0 )
          {
            Service = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v8[0] + 32))(
                        *(_DWORD *)(*(_DWORD *)v8[0] + 32),
                        v8[0],
                        &v5);
            if ( Service >= 0 )
            {
              if ( v5 )
              {
                if ( v5 == 1 )
                  *(_DWORD *)a2 = 2048;
                else
                  Service = -2147418113;
              }
              else
              {
                *(_DWORD *)a2 = 1024;
              }
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v8);
        }
        else
        {
          Service = -2147418113;
        }
      }
      else
      {
        *(_DWORD *)a2 = 2;
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return Service;
}
