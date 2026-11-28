/*
 * XREFs of SHOpenFolderAndSelectItems @ 0x180251500
 * Callers:
 *     SHOpenFolderAndSelectItems @ 0x180251500 (SHOpenFolderAndSelectItems.c)
 *     sub_1803478F4 @ 0x1803478F4 (sub_1803478F4.c)
 *     sub_1803E689C @ 0x1803E689C (sub_1803E689C.c)
 *     sub_1804AEF00 @ 0x1804AEF00 (sub_1804AEF00.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180123698 @ 0x180123698 (sub_180123698.c)
 *     sub_1801247D0 @ 0x1801247D0 (sub_1801247D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024F70C @ 0x18024F70C (sub_18024F70C.c)
 *     SHOpenFolderAndSelectItems @ 0x180251500 (SHOpenFolderAndSelectItems.c)
 */

HRESULT __stdcall SHOpenFolderAndSelectItems(LPCITEMIDLIST pidlFolder, UINT cidl, LPCITEMIDLIST *apidl, DWORD dwFlags)
{
  __int64 v4; // rsi
  HRESULT v6; // edi
  ITEMIDLIST *v7; // rbx
  __int64 v8; // r8
  unsigned int v9; // r14d
  LPITEMIDLIST v10; // rdi
  __int64 (__fastcall *v11)(LPITEMIDLIST, LPITEMIDLIST, _QWORD); // rbx
  LPITEMIDLIST ID; // rax
  HRESULT v13; // eax
  _QWORD v15[3]; // [rsp+20h] [rbp-48h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-30h] BYREF
  LPCITEMIDLIST v17; // [rsp+40h] [rbp-28h] BYREF
  LPCITEMIDLIST *v18; // [rsp+48h] [rbp-20h] BYREF
  UINT v19; // [rsp+A8h] [rbp+40h] BYREF

  v19 = cidl;
  v4 = 0LL;
  v17 = pidlFolder;
  v18 = apidl;
  if ( cidl )
  {
    if ( sub_1801247D0() )
    {
      v15[0] = &v17;
      v15[1] = &v19;
      v15[2] = &v18;
      return sub_180123698((__int64)v15);
    }
    else
    {
      v6 = sub_18024F70C((dwFlags & 2) != 0 ? 8 : 1, (__int64)v17, v8, (void **)&pidl);
      if ( v6 >= 0 )
      {
        v9 = 29;
        if ( (dwFlags & 1) != 0 && v19 == 1 )
          v9 = 31;
        if ( v19 )
        {
          do
          {
            v10 = pidl;
            v11 = *(__int64 (__fastcall **)(LPITEMIDLIST, LPITEMIDLIST, _QWORD))(*(_QWORD *)&pidl->mkid.cb + 112LL);
            ID = ILFindLastID(v18[v4]);
            v13 = v11(v10, ID, v9);
            v4 = (unsigned int)(v4 + 1);
            v9 = 1;
            v6 = v13;
          }
          while ( (unsigned int)v4 < v19 );
        }
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      }
    }
  }
  else
  {
    v6 = sub_1800358A8((char *)pidlFolder, &pidl);
    if ( v6 >= 0 )
    {
      v7 = pidl;
      ILRemoveLastID(pidl);
      pidl = ILFindLastID(v17);
      v6 = SHOpenFolderAndSelectItems(v7, 1u, (LPCITEMIDLIST *)&pidl, dwFlags);
      CoTaskMemFree(v7);
    }
  }
  return v6;
}
