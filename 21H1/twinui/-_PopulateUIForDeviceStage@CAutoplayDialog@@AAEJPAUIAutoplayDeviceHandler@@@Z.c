/*
 * XREFs of ?_PopulateUIForDeviceStage@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z @ 0x101D296F
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@PAGW4tag_GROUPIDS@@@Z @ 0x101CA780 (-AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@PAGW4tag_GROUPIDS@@@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MAEJPBG@Z @ 0x101CBE50 (-SelectHandler@CAutoPlayHandlerChooser@@MAEJPBG@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

HRESULT __thiscall CAutoplayDialog::_PopulateUIForDeviceStage(CAutoplayDialog *this, struct IAutoplayDeviceHandler *a2)
{
  HRESULT v3; // esi
  int v5; // [esp+0h] [ebp-1Ch]
  int v6; // [esp+0h] [ebp-1Ch]
  LPVOID v7; // [esp+8h] [ebp-14h] BYREF
  WCHAR Buffer[2]; // [esp+Ch] [ebp-10h] BYREF
  LPVOID pv; // [esp+10h] [ebp-Ch] BYREF
  HLOCAL hMem; // [esp+14h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-4h] BYREF

  v3 = SHFormatResMessageArgAlloc((int)&_ImageBase, 9913, (LPWSTR)&hMem, v5);
  if ( v3 >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v3 = CoCreateInstance(&CLSID_AutoplayHandler, 0, 3u, &_GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             L"MSDoDxp");
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 64))(
               *(_DWORD *)(*(_DWORD *)ppv + 64),
               ppv,
               *((_DWORD *)this + 2));
        if ( v3 >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, struct IAutoplayDeviceHandler *, LPVOID *))(*(_DWORD *)a2 + 36))(
                 *(_DWORD *)(*(_DWORD *)a2 + 36),
                 a2,
                 &v7);
          if ( v3 >= 0 )
          {
            v3 = SHFormatResMessageArgAlloc((int)&_ImageBase, 9928, Buffer, (int)v7);
            if ( v3 >= 0 )
            {
              v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 56))(
                     *(_DWORD *)(*(_DWORD *)ppv + 56),
                     ppv,
                     *(_DWORD *)Buffer);
              if ( v3 >= 0 )
              {
                v3 = (*(int (__thiscall **)(_DWORD, struct IAutoplayDeviceHandler *, LPVOID *))(*(_DWORD *)a2 + 32))(
                       *(_DWORD *)(*(_DWORD *)a2 + 32),
                       a2,
                       &pv);
                if ( v3 >= 0 )
                {
                  v3 = (*(int (__thiscall **)(_DWORD, LPVOID, LPVOID))(*(_DWORD *)ppv + 60))(
                         *(_DWORD *)(*(_DWORD *)ppv + 60),
                         ppv,
                         pv);
                  if ( v3 >= 0 )
                    v3 = CAutoPlayHandlerChooser::AddHandlerToNewGroup(
                           (int)this,
                           (int)ppv,
                           (const unsigned __int16 *)hMem,
                           0);
                  CoTaskMemFree(pv);
                }
              }
              CoTaskMemFree(*(LPVOID *)Buffer);
            }
            CoTaskMemFree(v7);
          }
        }
      }
    }
    LocalFree(hMem);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    if ( v3 >= 0 )
    {
      v3 = SHFormatResMessageArgAlloc((int)&_ImageBase, 9904, (LPWSTR)&hMem, v6);
      if ( v3 >= 0 )
      {
        ppv = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        v3 = CoCreateInstance(&CLSID_AutoplayHandler, 0, 3u, &_GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, &ppv);
        if ( v3 >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, LPVOID, const WCHAR *))(*(_DWORD *)ppv + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                 ppv,
                 L"MSTakeNoAction");
          if ( v3 >= 0 )
          {
            v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 64))(
                   *(_DWORD *)(*(_DWORD *)ppv + 64),
                   ppv,
                   *((_DWORD *)this + 2));
            if ( v3 >= 0 )
              v3 = CAutoPlayHandlerChooser::AddHandlerToNewGroup((int)this, (int)ppv, (const unsigned __int16 *)hMem, 4);
          }
        }
        LocalFree(hMem);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        if ( v3 >= 0 )
          CAutoPlayHandlerChooser::SelectHandler(this, 0);
      }
    }
  }
  return v3;
}
