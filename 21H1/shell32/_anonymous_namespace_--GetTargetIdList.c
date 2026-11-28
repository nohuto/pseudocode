/*
 * XREFs of _anonymous_namespace_::GetTargetIdList @ 0x698F0A7A
 * Callers:
 *     _SHGetTargetFolderIDList@12 @ 0x698F094E (_SHGetTargetFolderIDList@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C6C67E (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UILinkTar.c)
 */

HRESULT __fastcall anonymous_namespace_::GetTargetIdList(void *a1, LPITEMIDLIST *a2)
{
  HRESULT v4; // esi
  void *v6; // edi
  unsigned int v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  int v9; // [esp+8h] [ebp-10h]
  void *v10; // [esp+Ch] [ebp-Ch] BYREF
  void *v11; // [esp+10h] [ebp-8h] BYREF
  IUnknown *punk; // [esp+14h] [ebp-4h] BYREF

  v11 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v11);
  v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         0,
         &BHID_SFUIObject,
         &_GUID_000214f9_0000_0000_c000_000000000046,
         &v11);
  if ( v4 >= 0 )
  {
    v10 = 0;
    if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(&v10) < 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, LPITEMIDLIST *))(*(_DWORD *)v11 + 16))(
             *(_DWORD *)(*(_DWORD *)v11 + 16),
             v11,
             a2);
      if ( v4 < 0 )
      {
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\idllib.cpp",
          (void *)v4,
          v7,
          v8,
          v9);
        goto LABEL_14;
      }
    }
    else
    {
      punk = 0;
      v6 = v10;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&punk);
      v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, IUnknown **))(*(_DWORD *)v6 + 16))(
             *(_DWORD *)(*(_DWORD *)v6 + 16),
             v6,
             0,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &punk);
      if ( v4 < 0 || (v4 = SHGetIDListFromObject(punk, a2), v4 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\idllib.cpp",
          (void *)v4,
          v7,
          v8,
          v9);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&punk);
LABEL_14:
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
        goto LABEL_2;
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&punk);
    }
    if ( *a2 )
    {
      v4 = 0;
      goto LABEL_14;
    }
    v4 = -2147023728;
    goto LABEL_10;
  }
LABEL_2:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v11);
  return v4;
}
