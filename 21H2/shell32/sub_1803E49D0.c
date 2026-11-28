/*
 * XREFs of sub_1803E49D0 @ 0x1803E49D0
 * Callers:
 *     sub_1803E4BB0 @ 0x1803E4BB0 (sub_1803E4BB0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_1800F7CB0 @ 0x1800F7CB0 (sub_1800F7CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E4920 @ 0x1803E4920 (sub_1803E4920.c)
 *     sub_1803E6150 @ 0x1803E6150 (sub_1803E6150.c)
 *     sub_1803E7628 @ 0x1803E7628 (sub_1803E7628.c)
 *     sub_1803E7C40 @ 0x1803E7C40 (sub_1803E7C40.c)
 */

__int64 __fastcall sub_1803E49D0(__int64 a1, ITEMIDLIST *a2, _QWORD *a3)
{
  int v6; // ebx
  LPVOID *v7; // r15
  void *v8; // rdx
  __int64 v9; // rbx
  LPITEMIDLIST ID; // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  void *v15; // rcx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF

  if ( a3 )
    *a3 = 0LL;
  v6 = sub_1800F7CB0(&a2->mkid.cb, (ITEMIDLIST **)&pv);
  if ( v6 >= 0 )
  {
    v7 = (LPVOID *)(a1 + 208);
    v8 = *(void **)(a1 + 208);
    if ( v8 && (unsigned int)sub_1803E6150(pv, v8) )
    {
      v9 = *(_QWORD *)(a1 + 224);
      ID = ILFindLastID(a2);
      if ( v9 )
        v11 = sub_1803E7C40(a1 - 64, v9, ID, a3);
      else
        v11 = sub_1803E4920(a1, (__int64)ID, *(unsigned int *)(a1 + 216), a3);
      v6 = v11;
      goto LABEL_18;
    }
    CoTaskMemFree(*v7);
    *v7 = 0LL;
    sub_180034C40((__int64 *)(a1 + 224));
    v6 = SHBindToFolderIDListParentEx(0LL, a2, 0LL, &stru_18061F0F8, &ppv, &ppidlLast);
    if ( v6 < 0 )
    {
LABEL_18:
      CoTaskMemFree(pv);
      return (unsigned int)v6;
    }
    v12 = (**(__int64 (__fastcall ***)(void *, void *, __int64 *))ppv)(ppv, &unk_180656BC0, &v20);
    v13 = a1 - 64;
    if ( v12 < 0 )
    {
      v6 = sub_1803E7628(v13, pv, a1 + 216, ppv);
      if ( v6 < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        goto LABEL_18;
      }
      v6 = sub_1803E4920(a1, (__int64)ppidlLast, *(unsigned int *)(a1 + 216), a3);
    }
    else
    {
      v14 = sub_1803E7C40(v13, ppv, ppidlLast, a3);
      v15 = ppv;
      v6 = v14;
      *(_QWORD *)(a1 + 224) = ppv;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( v6 >= 0 )
      sub_1800358A8((char *)pv, (_QWORD *)(a1 + 208));
    goto LABEL_17;
  }
  return (unsigned int)v6;
}
