/*
 * XREFs of sub_1800D87AC @ 0x1800D87AC
 * Callers:
 *     sub_1800D86A0 @ 0x1800D86A0 (sub_1800D86A0.c)
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     sub_180218D2C @ 0x180218D2C (sub_180218D2C.c)
 *     sub_180219FE0 @ 0x180219FE0 (sub_180219FE0.c)
 *     sub_18021A4BC @ 0x18021A4BC (sub_18021A4BC.c)
 *     sub_180220C2C @ 0x180220C2C (sub_180220C2C.c)
 *     sub_180269098 @ 0x180269098 (sub_180269098.c)
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C050 @ 0x18020C050 (sub_18020C050.c)
 */

__int64 __fastcall sub_1800D87AC(IUnknown *punk, __int64 a2, _DWORD *a3, IUnknown **a4)
{
  int v4; // r15d
  HRESULT v8; // ebx
  int v9; // r12d
  int v10; // r13d
  LPITEMIDLIST v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, const IID *, void **); // rbx
  const ITEMIDLIST *ID; // rax
  __int64 (__fastcall **v14)(_QWORD, const IID *, void **); // rdx
  LPCITEMIDLIST v15; // r14
  HRESULT v16; // eax
  __int64 v17; // r8
  IUnknown *v19; // r14
  __int64 (__fastcall ***v20)(_QWORD, const IID *, void **); // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punka; // [rsp+40h] [rbp-10h] BYREF
  void *ppv; // [rsp+90h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp+50h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  v8 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))punk->lpVtbl->QueryInterface)(punk, &unk_18061F258, &v21);
  if ( v8 >= 0 )
  {
    v9 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ****)(_QWORD, const IID *, void **), _QWORD))(*(_QWORD *)v21 + 32LL))(
           v21,
           0LL,
           &v20,
           0LL);
    if ( v8 >= 0 )
    {
      v8 = SHGetIDListFromObject(punk, &ppidl);
      if ( v8 >= 0 )
      {
        v10 = 1;
        while ( 1 )
        {
          v11 = ppidl;
          if ( !ppidl || !ppidl->mkid.cb || v9 )
            break;
          if ( v10 && (v12 = v20) != 0LL )
          {
            ID = ILFindLastID(ppidl);
            v14 = *v12;
            v15 = ID;
            ppidlLast = ID;
            v16 = (*v14)(v12, &stru_180622598, &ppv);
            v10 = 0;
          }
          else
          {
            v16 = SHBindToFolderIDListParentEx(0LL, ppidl, 0LL, &stru_180622598, &ppv, &ppidlLast);
            v15 = ppidlLast;
          }
          v8 = v16;
          if ( v16 >= 0 )
          {
            if ( (int)sub_18020C050(ppv, v15, v17, &punka) >= 0 )
            {
              v9 = 1;
              if ( a3 )
                *a3 = v4;
              v19 = punka;
              if ( a4 )
                IUnknown_Set(a4, punka);
              ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          ILRemoveLastID(ppidl);
          ++v4;
          if ( v8 < 0 )
          {
            v11 = ppidl;
            break;
          }
        }
        CoTaskMemFree(v11);
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, void **)))(*v20)[2])(v20);
      if ( v8 >= 0 && !v9 )
        v8 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return (unsigned int)v8;
}
