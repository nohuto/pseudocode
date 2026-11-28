/*
 * XREFs of ?GetAppPathFromShortcut@@YGJPAUIShellLinkW@@PAUIShellItem@@KPAGH@Z @ 0x698FCE20
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C3F70 (-v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C4ED0 (-v_IsAcceptableTarget@CPinnedList@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@.c)
 *     _GetAppPathFromLink@12 @ 0x698FCDA0 (_GetAppPathFromLink@12.c)
 *     ?_TryDestinationViaAppID@CTaskbandPin@@IAEJPAUIAssociationArray@@PAUIApplicationResolver@@PAPAUIShellItem@@PAPAG3@Z @ 0x69BA078A (-_TryDestinationViaAppID@CTaskbandPin@@IAEJPAUIAssociationArray@@PAUIApplicationResolver@@PAPAUI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAGI@Z @ 0x698FCEFA (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__userpurge GetAppPathFromShortcut@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellLinkW *a3,
        struct IShellItem *a4,
        unsigned int a5,
        unsigned __int16 *a6,
        int a7)
{
  void *Instance; // esi
  LPVOID v8; // esi
  int (__thiscall *v9)(_DWORD, LPVOID, int, int, struct IShellLinkW *, int *, _DWORD, _DWORD); // edi
  unsigned int v11; // [esp+0h] [ebp-38h]
  const char *v12; // [esp+4h] [ebp-34h]
  int v13; // [esp+8h] [ebp-30h]
  int v16; // [esp+18h] [ebp-20h] BYREF
  int v17; // [esp+1Ch] [ebp-1Ch]
  int v18; // [esp+20h] [ebp-18h]
  LPVOID ppv[4]; // [esp+24h] [ebp-14h] BYREF
  int v20; // [esp+34h] [ebp-4h]

  v16 = 0;
  v17 = 0;
  v18 = 0;
  v20 = 1;
  ppv[0] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(&rclsid, 0, 3u, &_GUID_6c6c33ee_f1d4_1bdd_601d_0fa334303bc2, ppv);
  if ( (int)Instance < 0 )
  {
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\appresolverexports.cpp",
      Instance,
      v11,
      v12,
      v13);
    goto LABEL_6;
  }
  v8 = ppv[0];
  v9 = *(int (__thiscall **)(_DWORD, LPVOID, int, int, struct IShellLinkW *, int *, _DWORD, _DWORD))(*(_DWORD *)ppv[0] + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v16);
  v17 = -1;
  v18 = -1;
  Instance = (void *)v9(v9, v8, a2, a1, a3, &v16, 0, 0);
  if ( (int)Instance >= 0 )
  {
    Instance = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                         &v16,
                         a4,
                         a5);
    if ( (int)Instance >= 0 )
    {
      Instance = 0;
      goto LABEL_6;
    }
    goto LABEL_4;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  v20 = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v16);
  return Instance;
}
