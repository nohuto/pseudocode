/*
 * XREFs of ?DefaultFindUniqueName@@YGJPBG00HPAUIShellItem@@PAPAG@Z @ 0x69A8D5D1
 * Callers:
 *     _CreateUniqueName@20 @ 0x69A8D6D0 (_CreateUniqueName@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHCreateItemFromRelativeName@20 @ 0x69A74A20 (_SHCreateItemFromRelativeName@20.c)
 *     ?BuildName@@YGJPBG00HHPAPAG@Z @ 0x69A8D2E2 (-BuildName@@YGJPBG00HHPAPAG@Z.c)
 */

int __userpurge DefaultFindUniqueName@<eax>(
        unsigned __int16 *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        WCHAR *a3,
        const unsigned __int16 *a4,
        IShellItem *a5,
        PCWSTR *a6,
        struct IShellItem *a7,
        unsigned __int16 **a8)
{
  int v8; // esi
  int v9; // ebx
  int v10; // edi
  PCWSTR v11; // esi
  int v13; // [esp+0h] [ebp-48h]
  unsigned __int16 **v14; // [esp+4h] [ebp-44h]
  int v17; // [esp+24h] [ebp-24h]
  void *ppv; // [esp+28h] [ebp-20h] BYREF
  PCWSTR pszName; // [esp+2Ch] [ebp-1Ch] BYREF
  int v20; // [esp+30h] [ebp-18h]
  int v21; // [esp+34h] [ebp-14h]
  int v22; // [esp+44h] [ebp-4h]

  v8 = 0;
  v9 = -2147467259;
  v10 = 0;
  v17 = 0;
  *a6 = 0;
  do
  {
    if ( v10 >= 1000 )
      break;
    pszName = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszName);
    v20 = -1;
    v21 = -1;
    if ( BuildName(a1, a2, a3, (const unsigned __int16 *)v10, (char *)0x104, (char **)&pszName, v13, v14) >= 0 )
    {
      v11 = pszName;
      if ( SHCreateItemFromRelativeName(a5, pszName, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
      {
        v17 = 1;
        v9 = 0;
        pszName = 0;
        v21 = 0;
        v20 = 0;
        *a6 = v11;
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      v8 = v17;
    }
    if ( !v10 )
      v10 = 1;
    v22 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszName);
    v22 = -1;
    ++v10;
  }
  while ( !v8 );
  return v9;
}
