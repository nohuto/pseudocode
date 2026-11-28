/*
 * XREFs of ?GetItemTypeTextForNewFile@@YGJPBGPAPAG@Z @ 0x69C772CF
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z @ 0x69C7756E (-GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x698A5C02 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__fastcall GetItemTypeTextForNewFile(const WCHAR *a1, _DWORD *a2)
{
  void *v4; // eax
  void *v5; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, const PROPERTYKEY *, int *); // edi
  void *v8; // eax
  int v9; // eax
  uintptr_t v11; // [esp-8h] [ebp-38h]
  const struct _GUID *v12; // [esp+0h] [ebp-30h]
  unsigned int v13; // [esp+0h] [ebp-30h]
  void **v14; // [esp+4h] [ebp-2Ch]
  const char *v15; // [esp+4h] [ebp-2Ch]
  int v16; // [esp+8h] [ebp-28h]
  int v17; // [esp+10h] [ebp-20h] BYREF
  int v18; // [esp+14h] [ebp-1Ch]
  int v19; // [esp+18h] [ebp-18h]
  void *v20[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v21; // [esp+2Ch] [ebp-4h]

  *a2 = 0;
  v20[0] = 0;
  v21 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v20);
  HIDWORD(v11) = v20;
  LODWORD(v11) = &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;
  v4 = (void *)SHSimpleItemFromAttributes((IBindCtx *)0x80, a1, v11, v12, v14);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v17 = 0;
    v18 = 0;
    v19 = 0;
    LOBYTE(v21) = 1;
    v6 = v20[0];
    v7 = *(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int *))(*(_DWORD *)v20[0] + 68);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
    v18 = -1;
    v19 = -1;
    v8 = (void *)v7(v7, v6, &PKEY_ItemTypeText, &v17);
    v5 = v8;
    if ( (int)v8 >= 0 )
    {
      v9 = v17;
      v5 = 0;
      v17 = 0;
      v19 = 0;
      v18 = 0;
      *a2 = v9;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
        v8,
        v13,
        v15,
        v16);
    }
    LOBYTE(v21) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
      v4,
      v13,
      v15,
      v16);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v20);
  return v5;
}
