/*
 * XREFs of ?IShellItem_GetZone@@YGJPAUIShellItem@@PAUIInternetSecurityManager@@PAK@Z @ 0x69AD35E0
 * Callers:
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QAEJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecurityManager@@@Z @ 0x69AD3B0C (-RuntimeClassInitialize@CSimpleItemResources@@QAEJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecuri.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge IShellItem_GetZone@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellItem *a3,
        struct IInternetSecurityManager *a4,
        unsigned int *a5)
{
  int (__thiscall *v7)(_DWORD, int, int, unsigned int *); // esi
  int v8; // esi
  unsigned int v10; // [esp+14h] [ebp-1Ch] BYREF
  int v11; // [esp+18h] [ebp-18h]
  int v12; // [esp+1Ch] [ebp-14h]
  int v13; // [esp+2Ch] [ebp-4h]

  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v7 = *(int (__thiscall **)(_DWORD, int, int, unsigned int *))(*(_DWORD *)a2 + 20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  v11 = -1;
  v12 = -1;
  v8 = v7(v7, a2, -2147057664, &v10);
  if ( v8 >= 0 )
    v8 = (*(int (__thiscall **)(_DWORD, int, unsigned int, struct IShellItem *, _DWORD))(*(_DWORD *)a1 + 20))(
           *(_DWORD *)(*(_DWORD *)a1 + 20),
           a1,
           v10,
           a3,
           0);
  v13 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  return v8;
}
