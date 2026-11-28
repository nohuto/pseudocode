/*
 * XREFs of ?_SetupForFileNotFound@CTransferConfirmation@@AAEJXZ @ 0x69BD65A4
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CTransferConfirmation::_SetupForFileNotFound(CTransferConfirmation *this)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, const PROPERTYKEY *, LPVOID *); // edi
  int v4; // edi
  int (__thiscall *v5)(_DWORD, _DWORD, void **); // ecx
  int (__thiscall *v6)(_DWORD, void *, int, LPVOID *); // esi
  LPVOID *v7; // esi
  LPVOID v8; // edi
  void *v10; // [esp+10h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  if ( *((_DWORD *)this + 61) )
  {
    pv[0] = 0;
    v12 = 0;
    v2 = *((_DWORD *)this + 49);
    v3 = *(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, LPVOID *))(*(_DWORD *)v2 + 68);
    CoTaskMemFree(0);
    v4 = v3(v3, v2, &PKEY_ItemFolderPathDisplay, pv);
    if ( v4 < 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, void **))(**((_DWORD **)this + 49) + 16);
      v4 = v5(v5, *((_DWORD *)this + 49), &v10);
      if ( v4 >= 0 )
      {
        v6 = *(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)v10 + 20);
        CoTaskMemFree(pv[0]);
        v4 = v6(v6, v10, -2147172352, pv);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
    }
    v7 = (LPVOID *)((char *)this + 172);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 172);
    if ( v4 >= 0 )
    {
      v8 = pv[0];
      pv[0] = 0;
      if ( *v7 )
        CoTaskMemFree(*v7);
      *((_DWORD *)this + 45) = -1;
      *((_DWORD *)this + 44) = -1;
      *v7 = v8;
      *((_DWORD *)this + 16) = v8;
    }
    v12 = 1;
    CoTaskMemFree(pv[0]);
  }
  return 0;
}
