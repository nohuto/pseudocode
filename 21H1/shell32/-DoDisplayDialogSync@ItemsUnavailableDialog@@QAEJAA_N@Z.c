/*
 * XREFs of ?DoDisplayDialogSync@ItemsUnavailableDialog@@QAEJAA_N@Z @ 0x69B33155
 * Callers:
 *     ?AreAllItemsAvailable@@YGJ_NPAUHWND__@@PAUIShellItemArray@@@Z @ 0x6990CD6B (-AreAllItemsAvailable@@YGJ_NPAUHWND__@@PAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __Init_thread_footer @ 0x6997C6BC (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x6997C708 (__Init_thread_header.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x69A26906 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GetDialogParams@ItemsUnavailableDialog@@AAE?AUDialogParams@1@XZ @ 0x69B335BA (-GetDialogParams@ItemsUnavailableDialog@@AAE-AUDialogParams@1@XZ.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

int __thiscall ItemsUnavailableDialog::DoDisplayDialogSync(ItemsUnavailableDialog *this, bool *a2)
{
  ItemsUnavailableDialog *v2; // edi
  HINSTANCE v3; // ecx
  int v4; // ebx
  int v5; // esi
  int v6; // edi
  HINSTANCE v7; // ecx
  TASKDIALOG_FLAGS v8; // esi
  int v9; // ecx
  bool v10; // al
  size_t v12; // [esp-4h] [ebp-D0h]
  char *v13; // [esp+4h] [ebp-C8h]
  int v14; // [esp+8h] [ebp-C4h]
  unsigned int v15; // [esp+14h] [ebp-B8h] BYREF
  unsigned int v16; // [esp+18h] [ebp-B4h] BYREF
  _BYTE v17[4]; // [esp+1Ch] [ebp-B0h] BYREF
  int v18; // [esp+20h] [ebp-ACh]
  int v19; // [esp+24h] [ebp-A8h]
  unsigned __int16 v20; // [esp+28h] [ebp-A4h]
  unsigned __int16 v21; // [esp+2Ch] [ebp-A0h]
  unsigned int v22; // [esp+30h] [ebp-9Ch] BYREF
  unsigned __int16 v23; // [esp+34h] [ebp-98h] BYREF
  unsigned __int16 v24; // [esp+38h] [ebp-94h] BYREF
  unsigned __int16 v25; // [esp+3Ch] [ebp-90h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [esp+40h] [ebp-8Ch] BYREF
  int v27; // [esp+A4h] [ebp-28h]
  int v28; // [esp+A8h] [ebp-24h]
  int v29[3]; // [esp+ACh] [ebp-20h] BYREF
  int pnButton[4]; // [esp+B8h] [ebp-14h] BYREF
  int v31; // [esp+C8h] [ebp-4h]

  v2 = this;
  v22 = (unsigned int)this;
  ItemsUnavailableDialog::GetDialogParams(v17);
  v4 = 0;
  pTaskConfig.cxWidth = 0;
  v27 = 0;
  v28 = 0;
  v31 = 1;
  memset(v29, 0, sizeof(v29));
  if ( v17[2] )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (int)&pTaskConfig.cxWidth,
           g_hinst,
           v18,
           *((_DWORD *)v2 + 3));
    if ( v5 < 0
      || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                 (int)v29,
                 g_hinst,
                 v19,
                 *((_DWORD *)v2 + 3)),
          v5 < 0) )
    {
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\itemhelp.cpp",
        (void *)v5,
        HIDWORD(v12),
        v13,
        v14);
      v6 = v5;
      goto LABEL_31;
    }
  }
  else if ( v17[1] )
  {
    v5 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            v18,
            g_hinst,
            v3,
            (const WCHAR **)&v22,
            &v25,
            (const unsigned __int16 **)HIDWORD(v12),
            (unsigned __int16 *)v13) )
      goto LABEL_30;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char **)&pTaskConfig.cxWidth,
           (const unsigned __int16 *)v22,
           v25);
    if ( v5 < 0 )
      goto LABEL_30;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (int)v29,
           g_hinst,
           v19,
           *((_DWORD *)v2 + 4));
    if ( v5 < 0 )
      goto LABEL_30;
  }
  else
  {
    v6 = -2147467259;
    v5 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            v18,
            g_hinst,
            v3,
            (const WCHAR **)&v16,
            &v24,
            (const unsigned __int16 **)HIDWORD(v12),
            (unsigned __int16 *)v13) )
      goto LABEL_30;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char **)&pTaskConfig.cxWidth,
           (const unsigned __int16 *)v16,
           v24);
    if ( v5 < 0 )
      goto LABEL_30;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            v19,
            g_hinst,
            v7,
            (const WCHAR **)&v15,
            &v23,
            (const unsigned __int16 **)HIDWORD(v12),
            (unsigned __int16 *)v13)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (char **)v29,
                 (const unsigned __int16 *)v15,
                 v23),
          v6 < 0) )
    {
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\itemhelp.cpp",
        (void *)v6,
        HIDWORD(v12),
        v13,
        v14);
LABEL_31:
      v4 = v6;
      goto LABEL_32;
    }
    v2 = (ItemsUnavailableDialog *)v22;
  }
  v8 = 16781312;
  if ( v17[0] )
    v8 = 16781328;
  LODWORD(v12) = 96;
  memset(&pTaskConfig, 0, v12);
  pTaskConfig.hwndParent = (HWND)*((_DWORD *)v2 + 1);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.pszWindowTitle = (PCWSTR)pTaskConfig.cxWidth;
  pTaskConfig.pszContent = (PCWSTR)v29[0];
  pTaskConfig.dwFlags = v8;
  pTaskConfig.cbSize = 96;
  pTaskConfig.nDefaultButton = 1;
  pnButton[0] = 1;
  pTaskConfig.hMainIcon = (HICON)(unsigned __int16)-(v17[0] != 0);
  v9 = *((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index);
  if ( v17[0] )
  {
    if ( __TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QAEJAA_N_Z_4HA > *(_DWORD *)(v9 + 4) )
    {
      _Init_thread_header(&__TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QAEJAA_N_Z_4HA);
      if ( __TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QAEJAA_N_Z_4HA == -1 )
      {
        dword_69D43358 = v20;
        dword_69D4335C = 2;
        dword_69D43360 = v21;
        _Init_thread_footer(&__TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QAEJAA_N_Z_4HA);
      }
    }
    pTaskConfig.cButtons = 2;
    pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&`ItemsUnavailableDialog::DoDisplayDialogSync'::`59'::buttons;
    pnButton[0] = 2;
  }
  else
  {
    if ( __TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QAEJAA_N_Z_4HA > *(_DWORD *)(v9 + 4) )
    {
      _Init_thread_header(&__TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QAEJAA_N_Z_4HA);
      if ( __TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QAEJAA_N_Z_4HA == -1 )
      {
        dword_69D43350 = v20;
        _Init_thread_footer(&__TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QAEJAA_N_Z_4HA);
      }
    }
    pTaskConfig.cButtons = 1;
    pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&`ItemsUnavailableDialog::DoDisplayDialogSync'::`61'::buttons;
  }
  v6 = TaskDialogIndirect(&pTaskConfig, pnButton, 0, 0);
  if ( v6 < 0 )
    goto LABEL_24;
  if ( !v17[0] || (v10 = 1, pnButton[0] != 1) )
    v10 = 0;
  *a2 = v10;
LABEL_32:
  LOBYTE(v31) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v29);
  v31 = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pTaskConfig.cxWidth);
  return v4;
}
