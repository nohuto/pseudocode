/*
 * XREFs of ?ProvideSaveFile@CFilePickerController@@UAGJPAUIShellItem@@PAUIBindCtx@@@Z @ 0x10337FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsAgile@UIBindCtx@@@WRL@Microsoft@@YGJPAUIBindCtx@@PAVAgileRef@01@@Z @ 0x1032D899 (--$AsAgile@UIBindCtx@@@WRL@Microsoft@@YGJPAUIBindCtx@@PAVAgileRef@01@@Z.c)
 */

void *__stdcall CFilePickerController::ProvideSaveFile(
        CFilePickerController *this,
        struct IShellItem *a2,
        IUnknown *pUnk)
{
  int *v3; // eax
  void *v4; // eax
  void *v5; // esi
  void *v7; // eax
  void *v8; // eax
  LPARAM v9; // [esp+0h] [ebp-28h]
  int v10; // [esp+8h] [ebp-20h]
  HWND phwnd; // [esp+10h] [ebp-18h] BYREF
  int *v12; // [esp+14h] [ebp-14h] BYREF
  int v13[3]; // [esp+18h] [ebp-10h] BYREF
  int v14; // [esp+24h] [ebp-4h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 23, (int)a2);
  if ( !*((_DWORD *)this + 23) )
  {
    v13[0] = 0;
    v14 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    v7 = (void *)(***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))this + 152))(
                   ***((_DWORD ***)this + 152),
                   *((_DWORD *)this + 152),
                   &_GUID_00000116_0000_0000_c000_000000000046,
                   v13);
    v5 = v7;
    if ( (int)v7 >= 0 )
    {
      v8 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v13[0] + 52))(
                     *(_DWORD *)(*(_DWORD *)v13[0] + 52),
                     v13[0],
                     1);
      if ( (int)v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          v8,
          v9,
          (const char *)HIDWORD(v9),
          v10);
      v14 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      1086,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      v7,
      v9,
      (const char *)HIDWORD(v9),
      v10);
    v14 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    return v5;
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 35, (int)a2);
  if ( pUnk )
  {
    v12 = (int *)((char *)this + 624);
    v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v12);
    if ( Microsoft::WRL::AsAgile<IBindCtx>(pUnk, (IAgileReference **)v3) >= 0
      && IUnknown_GetWindow(*((IUnknown **)this + 152), &phwnd) >= 0 )
    {
      SendMessageW(phwnd, 0x111u, 1uLL, v9);
    }
    return 0;
  }
  v4 = (void *)(*(int (__thiscall **)(char *))(*((_DWORD *)this + 6) + 72))((char *)this + 24);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1079,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      v4,
      v9,
      (const char *)HIDWORD(v9),
      v10);
    return v5;
  }
  return 0;
}
