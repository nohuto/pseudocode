/*
 * XREFs of ?v_OnCommit@CFilePickerController@@MAEJXZ @ 0x1033B740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1032D839 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

int __thiscall CFilePickerController::v_OnCommit(CFilePickerController *this)
{
  int v2; // eax
  int v3; // esi
  int v4; // edx
  void *v5; // eax
  int v6; // ebx
  int v7; // edx
  int v8; // edx
  int v9; // edi
  int v10; // edx
  int v11; // eax
  unsigned int v13; // [esp+0h] [ebp-30h]
  const char *v14; // [esp+4h] [ebp-2Ch]
  int v15; // [esp+8h] [ebp-28h]
  unsigned int v16; // [esp+10h] [ebp-20h] BYREF
  int v17; // [esp+14h] [ebp-1Ch] BYREF
  int v18; // [esp+18h] [ebp-18h] BYREF
  int v19; // [esp+1Ch] [ebp-14h] BYREF
  int v20[3]; // [esp+20h] [ebp-10h] BYREF
  int v21; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v2 = *((_DWORD *)this + 32);
  if ( *(_DWORD *)v2 != 3 )
  {
    v3 = -2147418113;
    v4 = 1788;
    goto LABEL_34;
  }
  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)(v2 + 68) + 12))(
         *(_DWORD *)(**(_DWORD **)(v2 + 68) + 12),
         *(_DWORD *)(v2 + 68),
         &v16);
  if ( v3 < 0 )
  {
    v4 = 1725;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (void *)v3,
      v13,
      v14,
      v15);
    return v3;
  }
  if ( *((_DWORD *)this + 36) >= v16 )
  {
    if ( !*((_BYTE *)this + 149) || *((_BYTE *)this + 150) )
    {
      v11 = *(_DWORD *)this;
      *((_BYTE *)this + 136) = 1;
      (*(void (__thiscall **)(CFilePickerController *))(v11 + 68))(this);
      return 0;
    }
    v17 = 0;
    *((_BYTE *)this + 150) = 1;
    v21 = 3;
    v3 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>((_DWORD *)this + 146, &v17);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v17 + 112))(*(_DWORD *)(*(_DWORD *)v17 + 112), v17, 1);
      if ( v3 >= 0 )
      {
        v21 = -1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        return 0;
      }
      v10 = 1774;
    }
    else
    {
      v10 = 1773;
    }
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (void *)v3,
      v13,
      v14,
      v15);
    v21 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    return v3;
  }
  v19 = 0;
  v21 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, int *))(**(_DWORD **)(*((_DWORD *)this + 32) + 68)
                                                                            + 16))(
                 *(_DWORD *)(**(_DWORD **)(*((_DWORD *)this + 32) + 68) + 16),
                 *(_DWORD *)(*((_DWORD *)this + 32) + 68),
                 *((_DWORD *)this + 36),
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v19);
  v3 = (int)v5;
  if ( (int)v5 >= 0 )
  {
    v20[0] = 0;
    LOBYTE(v21) = 1;
    v6 = *((_DWORD *)this + 154);
    if ( v6 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v20);
      v3 = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v6 + 16))(
             *(_DWORD *)(*(_DWORD *)v6 + 16),
             v6,
             &_GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
             v20);
      if ( v3 < 0 )
      {
        v7 = 1737;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          v7,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (void *)v3,
          v13,
          v14,
          v15);
        goto LABEL_20;
      }
      goto LABEL_17;
    }
    if ( *((_DWORD *)this + 146) )
    {
      v18 = 0;
      LOBYTE(v21) = 2;
      v3 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>((_DWORD *)this + 146, &v18);
      if ( v3 < 0 )
      {
        v8 = 1742;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          v8,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (void *)v3,
          v13,
          v14,
          v15);
        LOBYTE(v21) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
LABEL_20:
        LOBYTE(v21) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v20);
        goto LABEL_21;
      }
      v9 = v18;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v20);
      v3 = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v9 + 100))(
             *(_DWORD *)(*(_DWORD *)v9 + 100),
             v9,
             &_GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
             v20);
      if ( v3 < 0 )
      {
        v8 = 1743;
        goto LABEL_15;
      }
      LOBYTE(v21) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    }
LABEL_17:
    v3 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v20[0] + 20))(
           *(_DWORD *)(*(_DWORD *)v20[0] + 20),
           v20[0],
           v19);
    if ( v3 < 0 )
    {
      v7 = 1745;
      goto LABEL_19;
    }
    LOBYTE(v21) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v20);
    v21 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    1731,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v5,
    v13,
    v14,
    v15);
LABEL_21:
  v21 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  return v3;
}
