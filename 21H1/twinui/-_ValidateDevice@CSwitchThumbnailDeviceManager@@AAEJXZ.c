/*
 * XREFs of ?_ValidateDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E896D
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E86BB (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIDCompositionDevice@@@?$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D8C00 (--$As@UIDCompositionDevice@@@-$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QBEJV-$ComPtr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x100E8AA8 (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIDXGIDe.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CSwitchThumbnailDeviceManager::_ValidateDevice(CSwitchThumbnailDeviceManager *this)
{
  _DWORD *v1; // ebx
  void *v2; // eax
  int v3; // esi
  int v4; // esi
  void *v5; // eax
  int v6; // edi
  void *v7; // eax
  int v9; // edx
  unsigned int v10; // [esp+0h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+8h] [ebp-28h]
  int v13; // [esp+10h] [ebp-20h] BYREF
  int v14; // [esp+14h] [ebp-1Ch] BYREF
  int v15; // [esp+18h] [ebp-18h] BYREF
  int v16; // [esp+1Ch] [ebp-14h] BYREF
  int v17[3]; // [esp+20h] [ebp-10h] BYREF
  int v18; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v1 = (_DWORD *)((char *)this + 56);
  if ( *((_DWORD *)this + 14) && *((_DWORD *)this + 15) )
  {
    v14 = 0;
    v18 = 0;
    v2 = (void *)Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(&v14);
    v3 = (int)v2;
    if ( (int)v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        618,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v2,
        v10,
        v11,
        v12);
      goto LABEL_14;
    }
    v16 = 0;
    LOBYTE(v18) = 1;
    v4 = v14;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 28))(
                   *(_DWORD *)(*(_DWORD *)v4 + 28),
                   v4,
                   &v16);
    v3 = (int)v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        621,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v5,
        v10,
        v11,
        v12);
      goto LABEL_13;
    }
    v17[0] = 0;
    LOBYTE(v18) = 2;
    v6 = v16;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v6 + 24))(
                   *(_DWORD *)(*(_DWORD *)v6 + 24),
                   v6,
                   &_GUID_770aae78_f26f_4dba_a829_253c83d1b387,
                   v17);
    v3 = (int)v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        624,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v7,
        v10,
        v11,
        v12);
      goto LABEL_12;
    }
    if ( !(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v17[0] + 52))(*(_DWORD *)(*(_DWORD *)v17[0] + 52), v17[0]) )
    {
      v3 = -2147019873;
      goto LABEL_12;
    }
    v15 = 0;
    LOBYTE(v18) = 3;
    v3 = Microsoft::WRL::ComPtr<IDCompositionDesktopDevice>::As<IDCompositionDevice>(v1, &v15);
    if ( v3 < 0 )
    {
      v9 = 633;
    }
    else
    {
      v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v15 + 104))(
             *(_DWORD *)(*(_DWORD *)v15 + 104),
             v15,
             &v13);
      if ( v3 >= 0 )
      {
        if ( v13 )
          v3 = 0;
        else
          v3 = -2147019873;
        goto LABEL_11;
      }
      v9 = 636;
    }
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (void *)v3,
      v10,
      v11,
      v12);
LABEL_11:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
LABEL_12:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
LABEL_13:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
LABEL_14:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    return v3;
  }
  return -2147023728;
}
