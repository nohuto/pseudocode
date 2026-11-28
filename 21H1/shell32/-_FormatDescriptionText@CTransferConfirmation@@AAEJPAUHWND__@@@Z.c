/*
 * XREFs of ?_FormatDescriptionText@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD40BC
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _AddCommas@12 @ 0x699882A8 (_AddCommas@12.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ClipName@@YGHPAUHWND__@@PAUHFONT__@@IPAGIPBG@Z @ 0x69BD1741 (-ClipName@@YGHPAUHWND__@@PAUHFONT__@@IPAGIPBG@Z.c)
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YGJPAUIShellItem@@PAPAG@Z @ 0x69BD2912 (-IShellItem_GetStorageProviderRecycleBinUrl@@YGJPAUIShellItem@@PAPAG@Z.c)
 */

int __thiscall CTransferConfirmation::_FormatDescriptionText(CTransferConfirmation *this, HWND hDlg)
{
  HWND DlgItem; // eax
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  HFONT__ *v7; // eax
  unsigned int v8; // esi
  unsigned int v9; // eax
  const wchar_t **v10; // ecx
  _DWORD *v11; // eax
  char *StorageProviderDisplayName; // eax
  void (__stdcall *v13)(LPVOID); // eax
  void *StorageProviderRecycleBinUrl; // eax
  size_t v16; // [esp-4h] [ebp-8E0h]
  size_t v17; // [esp-4h] [ebp-8E0h]
  size_t v18; // [esp-4h] [ebp-8E0h]
  unsigned int v19; // [esp+0h] [ebp-8DCh]
  unsigned int v20; // [esp+0h] [ebp-8DCh]
  unsigned int v21; // [esp+0h] [ebp-8DCh]
  unsigned int v22; // [esp+0h] [ebp-8DCh]
  const unsigned __int16 *v23; // [esp+4h] [ebp-8D8h]
  const unsigned __int16 *v24; // [esp+4h] [ebp-8D8h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-8D8h]
  const char *v26; // [esp+4h] [ebp-8D8h]
  int v27; // [esp+8h] [ebp-8D4h]
  void (__stdcall *v28)(LPVOID); // [esp+10h] [ebp-8CCh] BYREF
  void (__stdcall *v29)(LPVOID); // [esp+14h] [ebp-8C8h] BYREF
  HWND v30; // [esp+18h] [ebp-8C4h]
  const wchar_t *v31; // [esp+1Ch] [ebp-8C0h] BYREF
  unsigned __int16 *v32; // [esp+20h] [ebp-8BCh] BYREF
  tagRECT Rect; // [esp+24h] [ebp-8B8h] BYREF
  const wchar_t *v34; // [esp+34h] [ebp-8A8h] BYREF
  unsigned __int16 *v35; // [esp+38h] [ebp-8A4h] BYREF
  va_list Arguments; // [esp+3Ch] [ebp-8A0h] BYREF
  HFONT__ *v37; // [esp+40h] [ebp-89Ch]
  const wchar_t *v38; // [esp+44h] [ebp-898h]
  const wchar_t *v39; // [esp+48h] [ebp-894h]
  const wchar_t *v40; // [esp+4Ch] [ebp-890h]
  const wchar_t *v41; // [esp+50h] [ebp-88Ch]
  HFONT__ *v42; // [esp+54h] [ebp-888h]
  const wchar_t *v43; // [esp+58h] [ebp-884h]
  HFONT__ v44; // [esp+5Ch] [ebp-880h] BYREF
  HFONT__ v45; // [esp+264h] [ebp-678h] BYREF
  HFONT__ v46; // [esp+46Ch] [ebp-470h] BYREF
  HFONT__ v47; // [esp+674h] [ebp-268h] BYREF
  _BYTE v48[92]; // [esp+87Ch] [ebp-60h] BYREF
  int v49; // [esp+8D8h] [ebp-4h]
  unsigned int retaddr; // [esp+8E0h] [ebp+4h]

  v30 = hDlg;
  DlgItem = GetDlgItem(hDlg, 16779);
  GetClientRect(DlgItem, &Rect);
  Arguments = (va_list)L"<%1 NULL:NameDest>";
  LODWORD(v16) = 520;
  v37 = (HFONT__ *)L"<%2 NULL:NameItem>";
  v38 = L"<%3 NULL:OpText>";
  v39 = L"<%4 NULL:Owner>";
  v40 = L"<%5 NULL:Error>";
  v41 = L"<%6 NULL:Count>";
  v42 = (HFONT__ *)L"<%7 NULL:StorageProviderNameSource>";
  v43 = L"<%8 NULL:StorageProviderrecycleLink>";
  memset(&v47, 0, v16);
  if ( ClipName(
         *((void **)this + 30),
         hDlg,
         (unsigned int)this,
         (HWND)(Rect.right - Rect.left),
         (char *)&v47,
         v4,
         *((unsigned __int16 **)this + 51),
         v19,
         v23) )
  {
    Arguments = (va_list)&v47;
  }
  LODWORD(v17) = 520;
  memset(&v46, 0, v17);
  if ( ClipName(
         *((void **)this + 30),
         hDlg,
         (unsigned int)this,
         (HWND)(Rect.right - Rect.left),
         (char *)&v46,
         v5,
         *((unsigned __int16 **)this + 57),
         v20,
         v24) )
  {
    v37 = &v46;
  }
  LODWORD(v18) = 520;
  memset(&v45, 0, v18);
  if ( (*((_BYTE *)this + 12) & 1) != 0 )
  {
    if ( !ClipName(
            *((void **)this + 30),
            hDlg,
            (unsigned int)this,
            (HWND)(Rect.right - Rect.left),
            (char *)&v45,
            v6,
            *((unsigned __int16 **)this + 16),
            v21,
            v25) )
      goto LABEL_10;
    v7 = &v45;
  }
  else
  {
    v7 = (HFONT__ *)*((_DWORD *)this + 16);
    if ( !v7 )
      goto LABEL_10;
  }
  v38 = (const wchar_t *)v7;
LABEL_10:
  v8 = *((_DWORD *)this + 61);
  v9 = 0;
  if ( v8 )
  {
    v10 = (const wchar_t **)((char *)this + 212);
    while ( !*v10 )
    {
      ++v9;
      v10 += 6;
      if ( v9 >= v8 )
        goto LABEL_16;
    }
    v39 = *v10;
  }
LABEL_16:
  if ( *((_DWORD *)this + 40) )
    v40 = (const wchar_t *)*((_DWORD *)this + 40);
  AddCommas(*((_DWORD *)this + 12), v48, 40);
  v41 = (const wchar_t *)v48;
  v34 = 0;
  v49 = 0;
  if ( *((_DWORD *)this + 13) )
  {
    v35 = 0;
    LOBYTE(v49) = 1;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v35);
    StorageProviderDisplayName = (char *)FECommon_GetStorageProviderDisplayName(*((_DWORD *)this + 13), v11);
    if ( ((StorageProviderDisplayName + 2147023728 != 0 ? (unsigned int)StorageProviderDisplayName : 0) & 0x80000000) == 0 )
    {
      if ( v35
        && ClipName(
             *((void **)this + 30),
             v30,
             (unsigned int)this,
             (HWND)(Rect.right - Rect.left),
             (char *)&v44,
             retaddr,
             v35,
             v21,
             v25) )
      {
        v42 = &v44;
        v13 = (void (__stdcall *)(LPVOID))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v34);
        StorageProviderRecycleBinUrl = IShellItem_GetStorageProviderRecycleBinUrl(*((_DWORD *)this + 13), v13);
        if ( (int)StorageProviderRecycleBinUrl >= 0 )
        {
          if ( v34 )
            v43 = v34;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\confirmationui.cpp",
            StorageProviderRecycleBinUrl,
            v22,
            v26,
            v27);
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\confirmationui.cpp",
        StorageProviderDisplayName + 2147023728 != 0 ? StorageProviderDisplayName : 0,
        v21,
        (const char *)v25,
        v27);
    }
    LOBYTE(v49) = 0;
    if ( v35 )
    {
      v32 = v35;
      v29 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v29, &v32);
    }
  }
  LocalFree(*((HLOCAL *)this + 39));
  FormatMessageW(0x2500u, *((LPCVOID *)this + 36), 0, 0, (LPWSTR)this + 78, 0, &Arguments);
  v49 = -1;
  if ( v34 )
  {
    v31 = v34;
    v28 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v31);
  }
  return 0;
}
