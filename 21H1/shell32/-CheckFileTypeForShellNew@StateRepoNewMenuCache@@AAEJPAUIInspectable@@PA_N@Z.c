/*
 * XREFs of ?CheckFileTypeForShellNew@StateRepoNewMenuCache@@AAEJPAUIInspectable@@PA_N@Z @ 0x69C716DF
 * Callers:
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@@Z @ 0x69C71409 (-AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV-$CCaseInsensitiveStringHashTable@PAUNewMenu.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$?0$0BL@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0BL@$$CBG@Z @ 0x699A2B63 (--$-0$0BL@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0BL@$$CBG@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

void *__thiscall StateRepoNewMenuCache::CheckFileTypeForShellNew(
        StateRepoNewMenuCache *this,
        struct IInspectable *a2,
        bool *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // esi
  void *v4; // esi
  void *v5; // esi
  int v6; // eax
  int (__thiscall *v7)(_DWORD, void *, unsigned int, _BYTE *); // edi
  bool v8; // bl
  const unsigned __int16 *v9; // ecx
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, PVOID, char *); // edi
  HSTRING_HEADER *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-60h]
  const char *v15; // [esp+4h] [ebp-5Ch]
  int v16; // [esp+8h] [ebp-58h]
  HSTRING_HEADER v17; // [esp+10h] [ebp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-38h] BYREF
  unsigned int v19; // [esp+3Ch] [ebp-24h]
  bool *v20; // [esp+40h] [ebp-20h]
  void *v21; // [esp+44h] [ebp-1Ch] BYREF
  char v22; // [esp+4Ah] [ebp-16h] BYREF
  _BYTE v23[17]; // [esp+4Bh] [ebp-15h] BYREF
  int v24; // [esp+5Ch] [ebp-4h]

  v20 = a3;
  v21 = 0;
  *a3 = 0;
  v24 = 0;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
  v4 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *, GUID *, void **))QueryInterface)(
                 QueryInterface,
                 a2,
                 &_GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                 &v21);
  if ( (int)v4 < 0 )
    goto LABEL_4;
  v5 = v21;
  v6 = *(_DWORD *)v21;
  v19 = 0;
  v7 = *(int (__thiscall **)(_DWORD, void *, unsigned int, _BYTE *))(v6 + 32);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"@ShellNewFileName", 0x12u, 0x11u);
  v8 = 1;
  LOBYTE(v24) = 1;
  v4 = (void *)v7(v7, v5, v19, v23);
  LOBYTE(v24) = 0;
  if ( (int)v4 < 0 )
    goto LABEL_4;
  v10 = v21;
  v11 = *(int (__thiscall **)(_DWORD, void *, PVOID, char *))(*(_DWORD *)v21 + 32);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const unsigned __int16 (*)[27])v9);
  LOBYTE(v24) = 2;
  v4 = (void *)v11(v11, v10, v12[1].Reserved.Reserved1, &v22);
  if ( (int)v4 >= 0 )
  {
    if ( !v23[0] )
      v8 = v22 != 0;
    v4 = 0;
    *v20 = v8;
  }
  else
  {
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      v4,
      v14,
      v15,
      v16);
  }
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v21);
  return v4;
}
