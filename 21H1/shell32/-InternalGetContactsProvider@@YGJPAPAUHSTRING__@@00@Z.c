/*
 * XREFs of ?InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z @ 0x69A6E831
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z @ 0x69A6E3AA (-GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIExtensionCatalog@01@@Z @ 0x69A0EC52 (--$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x69A6D0C5 (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 */

int __userpurge InternalGetContactsProvider@<eax>(
        HSTRING *a1@<edx>,
        _DWORD *a2@<ecx>,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5)
{
  unsigned int v5; // esi
  int v6; // esi
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, unsigned int, PVOID, void **); // ebx
  PVOID Reserved1; // edi
  const wchar_t *v10; // eax
  void *v11; // esi
  int (__thiscall *v12)(_DWORD, void *, unsigned int, PVOID, void **); // ebx
  PVOID v13; // edi
  void *v14; // esi
  int (__thiscall *v15)(_DWORD, void *, void **); // edi
  void *v16; // esi
  int (__thiscall *v17)(_DWORD, void *, HSTRING *); // edi
  HSTRING v18; // eax
  HSTRING v19; // eax
  HSTRING_HEADER v21; // [esp+10h] [ebp-64h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-4Ch] BYREF
  unsigned int v23; // [esp+3Ch] [ebp-38h]
  HSTRING *v24; // [esp+40h] [ebp-34h]
  int v25; // [esp+44h] [ebp-30h] BYREF
  int v26; // [esp+48h] [ebp-2Ch]
  void *v27; // [esp+4Ch] [ebp-28h] BYREF
  HSTRING string; // [esp+50h] [ebp-24h] BYREF
  void *v29; // [esp+54h] [ebp-20h] BYREF
  HSTRING v30; // [esp+58h] [ebp-1Ch] BYREF
  void *v31; // [esp+5Ch] [ebp-18h] BYREF
  unsigned int v32[3]; // [esp+63h] [ebp-11h] BYREF
  int v33; // [esp+70h] [ebp-4h]

  v24 = a1;
  v26 = (int)a2;
  *a2 = 0;
  if ( a1 )
    *a1 = 0;
  v29 = 0;
  v33 = 0;
  v23 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  LOBYTE(v33) = 1;
  v5 = v23;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
  v6 = Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>(v5, &v29);
  LOBYTE(v33) = 0;
  if ( v6 >= 0 )
  {
    LOBYTE(v32[0]) = 0;
    v31 = 0;
    v7 = v29;
    v8 = *(int (__thiscall **)(_DWORD, void *, unsigned int, PVOID, void **))(*(_DWORD *)v29 + 28);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const WCHAR **)off_69826AB0, v26)[1].Reserved.Reserved1;
    v23 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    LOBYTE(v33) = 4;
    v6 = v8(v8, v7, v23, Reserved1, &v31);
    LOBYTE(v33) = 2;
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v31 + 28))(
             *(_DWORD *)(*(_DWORD *)v31 + 28),
             v31,
             v32);
      if ( v6 >= 0 )
      {
        if ( LOBYTE(v32[0]) )
        {
          v10 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
LABEL_12:
          v25 = (int)v10;
          v27 = 0;
          LOBYTE(v33) = 7;
          v14 = v31;
          v15 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v31 + 24);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
          v6 = v15(v15, v14, &v27);
          if ( v6 >= 0 )
          {
            v30 = 0;
            LOBYTE(v33) = 8;
            v16 = v27;
            v17 = *(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v27 + 32);
            WindowsDeleteString(0);
            v30 = 0;
            v6 = v17(v17, v16, &v30);
            if ( v6 >= 0 )
            {
              string = 0;
              v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, (const WCHAR **)&v25, v26);
              if ( v6 >= 0 )
              {
                if ( v24 )
                {
                  v18 = string;
                  string = 0;
                  *v24 = v18;
                }
                v19 = v30;
                v30 = 0;
                *(_DWORD *)v26 = v19;
              }
              WindowsDeleteString(string);
            }
            WindowsDeleteString(v30);
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
          goto LABEL_21;
        }
        v11 = v29;
        v12 = *(int (__thiscall **)(_DWORD, void *, unsigned int, PVOID, void **))(*(_DWORD *)v29 + 28);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
        v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const WCHAR **)&off_69826AC4, v26)[1].Reserved.Reserved1;
        v23 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        LOBYTE(v33) = 6;
        v6 = v12(v12, v11, v23, v13, &v31);
        LOBYTE(v33) = 2;
        if ( v6 >= 0 )
        {
          v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v31 + 28))(
                 *(_DWORD *)(*(_DWORD *)v31 + 28),
                 v31,
                 v32);
          if ( v6 >= 0 )
          {
            if ( LOBYTE(v32[0]) )
            {
              v10 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              goto LABEL_12;
            }
          }
        }
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
  return v6;
}
