/*
 * XREFs of ?Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z @ 0x69CF15FF
 * Callers:
 *     ?_Navigate@CNavigateButton@@AAEXXZ @ 0x69CF1AA2 (-_Navigate@CNavigateButton@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetCplRoot@CNavigateButton@@CGJPAUIShellBrowser@@PAPAU_ITEMIDLIST@@@Z @ 0x69CF153E (-GetCplRoot@CNavigateButton@@CGJPAUIShellBrowser@@PAPAU_ITEMIDLIST@@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST@@PAPAU1@@Z @ 0x69CF18DA (-SHILClone@@YGJPBU_ITEMIDLIST@@PAPAU1@@Z.c)
 *     ?TranslateCplCanonicalName@@YGJPBGPAGI@Z @ 0x69CF1906 (-TranslateCplCanonicalName@@YGJPBGPAGI@Z.c)
 */

void __userpurge CNavigateButton::Navigate(
        _WORD *a1@<edx>,
        _WORD *a2@<ecx>,
        struct _ITEMIDLIST *a3@<ebx>,
        IUnknown *punk,
        const unsigned __int16 *a5,
        struct IUnknown *a6,
        bool a7)
{
  const unsigned __int16 *v9; // ecx
  void *v10; // ebx
  char v11; // al
  int CplRoot; // eax
  HRESULT v13; // edi
  int v14; // eax
  struct _ITEMIDLIST *v15; // [esp-4h] [ebp-22Ch]
  struct _ITEMIDLIST **v16; // [esp+0h] [ebp-228h]
  void *ppvOut; // [esp+Ch] [ebp-21Ch] BYREF
  void *ppv; // [esp+10h] [ebp-218h] BYREF
  LPCITEMIDLIST pidl2; // [esp+14h] [ebp-214h] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-210h] BYREF
  WCHAR pszName[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) < 0 )
    return;
  v15 = a3;
  v10 = 0;
  v11 = 1;
  ppidl = 0;
  pidl2 = (LPCITEMIDLIST)1;
  if ( !a2 || !*a2 )
    v11 = 0;
  if ( !a1 || !*a1 )
    LOBYTE(pidl2) = 0;
  if ( !v11 )
  {
    CplRoot = CNavigateButton::GetCplRoot((int)ppvOut, (int)&ppidl);
LABEL_12:
    v13 = CplRoot;
    goto LABEL_13;
  }
  v13 = TranslateCplCanonicalName(v9, &v15->mkid.cb, (unsigned int)v16);
  if ( v13 >= 0 )
  {
    CplRoot = SHParseDisplayName(pszName, 0, &ppidl, 0, 0);
    goto LABEL_12;
  }
LABEL_13:
  ppv = 0;
  if ( v13 >= 0 )
  {
    if ( (_BYTE)pidl2 )
    {
      v13 = SHBindToObject(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      if ( v13 >= 0 )
      {
        v13 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _WORD *, _DWORD, LPCITEMIDLIST *, _DWORD, struct _ITEMIDLIST *))(*(_DWORD *)ppv + 12))(
                *(_DWORD *)(*(_DWORD *)ppv + 12),
                ppv,
                0,
                0,
                a1,
                0,
                &pidl2,
                0,
                v15);
        if ( v13 >= 0 )
        {
          v10 = ILCombine(ppidl, pidl2);
          v13 = v10 != 0 ? 0 : -2147024882;
          CoTaskMemFree((LPVOID)pidl2);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    else
    {
      v14 = SHILClone(v15, v16);
      v10 = ppv;
      v13 = v14;
    }
  }
  CoTaskMemFree(ppidl);
  if ( v13 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, void *, int))(*(_DWORD *)ppvOut + 44))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 44),
      ppvOut,
      v10,
      ((unsigned __int8)a5 << 30) + 1);
    CoTaskMemFree(v10);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
}
