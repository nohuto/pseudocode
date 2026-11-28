/*
 * XREFs of sub_18020C1B4 @ 0x18020C1B4
 * Callers:
 *     sub_180223D68 @ 0x180223D68 (sub_180223D68.c)
 *     sub_180224CF8 @ 0x180224CF8 (sub_180224CF8.c)
 *     sub_180533C30 @ 0x180533C30 (sub_180533C30.c)
 *     sub_180539848 @ 0x180539848 (sub_180539848.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020C1B4(char *a1, int a2, _QWORD *a3)
{
  int v6; // edi
  ITEMIDLIST *i; // rbx
  BOOL v8; // edi
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-40h] BYREF
  int v12; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = sub_1800358A8(a1, &pidl);
  if ( v6 >= 0 )
  {
    for ( i = (ITEMIDLIST *)pidl; i; ILRemoveLastID(i) )
    {
      if ( i->mkid.cb && SHBindToFolderIDListParentEx(0LL, i, 0LL, &stru_180622598, (void **)&pidl, &ppidlLast) >= 0 )
      {
        v8 = (*(int (__fastcall **)(LPCITEMIDLIST, LPCITEMIDLIST, int *))(*(_QWORD *)&pidl->mkid.cb + 168LL))(
               pidl,
               ppidlLast,
               &v12) >= 0
          && (v12 == 2 || a2);
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        if ( v8 )
          continue;
      }
      if ( i->mkid.cb )
        goto LABEL_17;
      break;
    }
    if ( a1 && *(_WORD *)a1 )
    {
      v6 = -2147467259;
      goto LABEL_18;
    }
LABEL_17:
    v6 = sub_1800358A8((char *)i, a3);
LABEL_18:
    CoTaskMemFree(i);
  }
  return (unsigned int)v6;
}
