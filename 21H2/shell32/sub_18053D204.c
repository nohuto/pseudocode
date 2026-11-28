/*
 * XREFs of sub_18053D204 @ 0x18053D204
 * Callers:
 *     sub_18053D5EC @ 0x18053D5EC (sub_18053D5EC.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x18001E840 (SHGetNameFromIDList.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHValidateUNC @ 0x18028BB90 (SHValidateUNC.c)
 *     sub_18053CB10 @ 0x18053CB10 (sub_18053CB10.c)
 */

__int64 __fastcall sub_18053D204(__int64 a1, IUnknown *a2, __int64 *a3)
{
  volatile __int64 *v3; // rsi
  const ITEMIDLIST *v5; // rdx
  const ITEMIDLIST *v7; // rcx
  BOOL v9; // eax
  char *v10; // rcx
  __int64 v11; // rdx
  int v12; // edi
  __int64 v13; // r8
  LPITEMIDLIST i; // rbx
  unsigned __int16 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+80h] [rbp+50h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+58h] BYREF

  v3 = (volatile __int64 *)(a1 + 8);
  *a3 = 0LL;
  v5 = *(const ITEMIDLIST **)(a1 + 16);
  v7 = *(const ITEMIDLIST **)(a1 + 8);
  pidl = 0LL;
  v9 = ILIsEqual(v7, v5);
  v10 = *(char **)(a1 + 16);
  if ( v9 )
  {
    v12 = sub_1800358A8(v10, &pidl);
    if ( (*(_DWORD *)a1 == 16 || *(_DWORD *)a1 == 4) && !sub_18053CB10(*(ITEMIDLIST **)(a1 + 16), v11, v13) )
    {
      i = pidl;
      ILRemoveLastID(pidl);
    }
    else
    {
      i = pidl;
    }
LABEL_17:
    if ( v12 >= 0 )
    {
      v12 = SHGetNameFromIDList(i, SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)&pidl);
      if ( v12 >= 0 )
      {
        if ( !PathIsUNCW(&pidl->mkid.cb) || SHValidateUNC(0LL, &pidl->mkid.cb, 2u) )
        {
          *a3 = (__int64)i;
          i = 0LL;
        }
        else
        {
          v12 = sub_18004BD04(&i->mkid.cb, a3);
          if ( v12 >= 0 && IUnknown_QueryService(a2, &SID_STopLevelBrowser, &stru_18061FC98, &ppvOut) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, const IID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(
                   ppvOut,
                   &riid,
                   &punk) >= 0 )
            {
              if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
              {
                sub_180059218(v3, ppidl);
                CoTaskMemFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
        CoTaskMemFree(pidl);
      }
      CoTaskMemFree(i);
    }
    return (unsigned int)v12;
  }
  v12 = sub_1800358A8(v10, &pidl);
  if ( v12 >= 0 )
  {
    v15 = sub_180092F10(*(unsigned __int16 **)(a1 + 16), *(unsigned __int16 **)v3, 0);
    if ( v15 && *v15 )
    {
      CoTaskMemFree(pidl);
      v12 = sub_1800358A8(*(char **)v3, &pidl);
    }
    if ( v12 >= 0 )
    {
      for ( i = pidl; !sub_18053CB10(i, v16, v17) && i && i->mkid.cb; ILRemoveLastID(i) )
        ;
      goto LABEL_17;
    }
  }
  return (unsigned int)v12;
}
