/*
 * XREFs of ?_OnChooseProgram@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698FE78B (-IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAUIServiceProvider@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAPAUIUnknown@@@Z @ 0x69A96B04 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AAV-$NativeString@V-$CoTaskMemPo.c)
 */

int __stdcall _OnChooseProgram(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int ItemAt; // ebx
  int v4; // ecx
  IUnknown *v5; // esi
  ULONG (__cdecl *Release)(IUnknown *__hidden); // edi
  signed int LastError; // eax
  size_t v9; // [esp-4h] [ebp-7Ch]
  LPITEMIDLIST v10; // [esp-4h] [ebp-7Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-78h]
  void **v12; // [esp+4h] [ebp-74h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+10h] [ebp-68h] BYREF
  struct IUnknown *v14; // [esp+4Ch] [ebp-2Ch] BYREF
  const unsigned __int16 *v15; // [esp+50h] [ebp-28h] BYREF
  int v16; // [esp+54h] [ebp-24h]
  int v17; // [esp+58h] [ebp-20h]
  LPITEMIDLIST ppidl; // [esp+5Ch] [ebp-1Ch] BYREF
  HINSTANCE v19; // [esp+60h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+64h] [ebp-14h] BYREF
  int v21; // [esp+74h] [ebp-4h]

  ItemAt = -2147467259;
  v14 = a1;
  if ( a2 )
  {
    punk[0] = 0;
    v21 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)punk);
    ItemAt = IShellItemArray_GetItemAt(
               0,
               (int)a2,
               (struct IShellItemArray *)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               punk,
               v11,
               v12);
    _Fire_CommandHandlerInvokeTelemetry(12387, 0, v4, 2, (int)punk[0], a1, 1);
    if ( ItemAt >= 0 )
    {
      ppidl = 0;
      ItemAt = SHGetIDListFromObject(punk[0], &ppidl);
      if ( ItemAt >= 0 )
      {
        LODWORD(v9) = 56;
        pExecInfo.cbSize = 60;
        memset(&pExecInfo.fMask, 0, v9);
        pExecInfo.lpIDList = ppidl;
        pExecInfo.nShow = 1;
        pExecInfo.lpClass = L"Unknown";
        pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
        pExecInfo.fMask = 8388621;
        IUnknown_GetParentWindow(a1, &pExecInfo.hwnd);
        v19 = 0;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        LOBYTE(v21) = 3;
        v5 = punk[0];
        Release = punk[0]->__vftable[5].Release;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
        v16 = -1;
        v17 = -1;
        if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, const PROPERTYKEY *, const unsigned __int16 **))Release)(
               Release,
               v5,
               &PKEY_ItemType,
               &v15) >= 0
          && *v15 == 46 )
        {
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
          ItemAt = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,IUnknown * &>(
                     &v19,
                     &v15,
                     (int *)&v14);
          if ( ItemAt >= 0 )
          {
            pExecInfo.fMask |= 0x8000000u;
            pExecInfo.hInstApp = v19;
          }
        }
        if ( !ShellExecuteExW(&pExecInfo) )
        {
          LastError = GetLastError();
          ItemAt = LastError;
          if ( LastError > 0 )
            ItemAt = (unsigned __int16)LastError | 0x80070000;
        }
        LOBYTE(v21) = 4;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
      }
      LOBYTE(v21) = 5;
      v10 = ppidl;
      ppidl = 0;
      CoTaskMemFree(v10);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)punk);
  }
  return ItemAt;
}
