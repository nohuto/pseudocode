/*
 * XREFs of ?CopyTo@CPickerParameters@@SGJABUPICKER_PARAMETERS@@PAU2@@Z @ 0x1032B62F
 * Callers:
 *     ?GetPickerParameters@CFilePicker@@UAGJPAUPICKER_PARAMETERS@@@Z @ 0x1032BFA0 (-GetPickerParameters@CFilePicker@@UAGJPAUPICKER_PARAMETERS@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     ??$IUnknown_SetT@UIShellItem@@U1@@CPickerParameters@@SGXPAPAUIShellItem@@PAU1@@Z @ 0x103292EC (--$IUnknown_SetT@UIShellItem@@U1@@CPickerParameters@@SGXPAPAUIShellItem@@PAU1@@Z.c)
 */

HRESULT __fastcall CPickerParameters::CopyTo(int a1, int a2)
{
  int v4; // esi
  HRESULT v5; // eax
  HRESULT v6; // esi
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  HRESULT v13; // eax
  void *v14; // eax
  int v15; // [esp-Ch] [ebp-1Ch]
  void *v16; // [esp-4h] [ebp-14h]
  unsigned int v17; // [esp+0h] [ebp-10h]
  const char *v18; // [esp+4h] [ebp-Ch]
  int v19; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  *(_DWORD *)a2 = *(_DWORD *)a1;
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 28) = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(a1 + 76);
  *(_DWORD *)(a2 + 112) = *(_DWORD *)(a1 + 112);
  CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>((int *)(a2 + 32), *(_DWORD *)(a1 + 32));
  CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>((int *)(a2 + 36), *(_DWORD *)(a1 + 36));
  CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>((int *)(a2 + 44), *(_DWORD *)(a1 + 44));
  CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>((int *)(a2 + 48), *(_DWORD *)(a1 + 48));
  CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>((int *)(a2 + 52), *(_DWORD *)(a1 + 52));
  CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>((int *)(a2 + 56), *(_DWORD *)(a1 + 56));
  CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>((int *)(a2 + 60), *(_DWORD *)(a1 + 60));
  v4 = *(_DWORD *)(a1 + 68);
  if ( *(_DWORD *)(a2 + 68) != v4 )
  {
    SafeRelease<IImageList2>((int *)(a2 + 68));
    if ( v4 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
      *(_DWORD *)(a2 + 68) = v4;
    }
  }
  CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>((int *)(a2 + 64), *(_DWORD *)(a1 + 64));
  v5 = WindowsDuplicateString(*(HSTRING *)(a1 + 92), (HSTRING *)(a2 + 92));
  v6 = v5;
  if ( v5 < 0 )
  {
    v16 = (void *)v5;
    v15 = 121;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      v15,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\Picker.h",
      v16,
      v17,
      v18,
      v19);
    return v6;
  }
  v8 = WindowsDuplicateString(*(HSTRING *)(a1 + 96), (HSTRING *)(a2 + 96));
  v6 = v8;
  if ( v8 < 0 )
  {
    v16 = (void *)v8;
    v15 = 122;
    goto LABEL_6;
  }
  v9 = WindowsDuplicateString(*(HSTRING *)(a1 + 100), (HSTRING *)(a2 + 100));
  v6 = v9;
  if ( v9 < 0 )
  {
    v16 = (void *)v9;
    v15 = 123;
    goto LABEL_6;
  }
  v10 = WindowsDuplicateString(*(HSTRING *)(a1 + 104), (HSTRING *)(a2 + 104));
  v6 = v10;
  if ( v10 < 0 )
  {
    v16 = (void *)v10;
    v15 = 124;
    goto LABEL_6;
  }
  v11 = WindowsDuplicateString(*(HSTRING *)(a1 + 108), (HSTRING *)(a2 + 108));
  v6 = v11;
  if ( v11 < 0 )
  {
    v16 = (void *)v11;
    v15 = 125;
    goto LABEL_6;
  }
  v12 = WindowsDuplicateString(*(HSTRING *)(a1 + 80), (HSTRING *)(a2 + 80));
  v6 = v12;
  if ( v12 < 0 )
  {
    v16 = (void *)v12;
    v15 = 126;
    goto LABEL_6;
  }
  v13 = WindowsDuplicateString(*(HSTRING *)(a1 + 84), (HSTRING *)(a2 + 84));
  v6 = v13;
  if ( v13 < 0 )
  {
    v16 = (void *)v13;
    v15 = 127;
    goto LABEL_6;
  }
  v14 = (void *)WindowsDuplicateString(*(HSTRING *)(a1 + 88), (HSTRING *)(a2 + 88));
  v6 = (HRESULT)v14;
  if ( (int)v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      128,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\Picker.h",
      v14,
      v17,
      v18,
      v19);
    return v6;
  }
  return 0;
}
