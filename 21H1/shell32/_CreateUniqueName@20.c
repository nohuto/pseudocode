/*
 * XREFs of _CreateUniqueName@20 @ 0x69A8D6D0
 * Callers:
 *     ?RenameItem@CTransferFallback@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z @ 0x69AD38E0 (-RenameItem@CTransferFallback@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?LoadNameTemplate@@YGXW4TEMPLATE_TYPE@@PAGK@Z @ 0x69A5F19D (-LoadNameTemplate@@YGXW4TEMPLATE_TYPE@@PAGK@Z.c)
 *     ?DefaultFindUniqueName@@YGJPBG00HPAUIShellItem@@PAPAG@Z @ 0x69A8D5D1 (-DefaultFindUniqueName@@YGJPBG00HPAUIShellItem@@PAPAG@Z.c)
 *     _SplitFileNameAndExtension@20 @ 0x69A8D7E7 (_SplitFileNameAndExtension@20.c)
 */

int __stdcall CreateUniqueName(unsigned __int16 *a1, unsigned __int16 *a2, int a3, int a4, _DWORD *a5)
{
  int v5; // edi
  const unsigned __int16 *v6; // ecx
  struct IShellItem *v8; // [esp+0h] [ebp-324h]
  unsigned __int16 **v9; // [esp+4h] [ebp-320h]
  int v10; // [esp+Ch] [ebp-318h] BYREF
  int v11; // [esp+10h] [ebp-314h]
  void *v12; // [esp+14h] [ebp-310h] BYREF
  WCHAR pszPath[260]; // [esp+18h] [ebp-30Ch] BYREF
  unsigned __int16 v14[128]; // [esp+220h] [ebp-104h] BYREF

  *a5 = 0;
  v11 = (int)a5;
  LoadNameTemplate(a4, v14, 0x80u);
  v5 = SplitFileNameAndExtension(a2, pszPath, 260, (int)&v10);
  if ( v5 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, unsigned __int16 *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a1 + 12))(
           *(_DWORD *)(*(_DWORD *)a1 + 12),
           a1,
           0,
           &BHID_Transfer,
           &_GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
           &v12) < 0 )
    {
      v5 = -2147467263;
    }
    else
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, WCHAR *, int, unsigned __int16 *, int))(*(_DWORD *)v12 + 24))(
             *(_DWORD *)(*(_DWORD *)v12 + 24),
             v12,
             pszPath,
             v10,
             v14,
             v11);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    if ( v5 == -2147467263 )
      return DefaultFindUniqueName((unsigned __int16 *)v10, pszPath, v14, v6, (IShellItem *)a1, (PCWSTR *)v11, v8, v9);
  }
  return v5;
}
