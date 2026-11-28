/*
 * XREFs of sub_1800F6A54 @ 0x1800F6A54
 * Callers:
 *     sub_1800F63B8 @ 0x1800F63B8 (sub_1800F63B8.c)
 *     sub_1800F67F8 @ 0x1800F67F8 (sub_1800F67F8.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     SHGetImageList @ 0x1800756B0 (SHGetImageList.c)
 *     sub_1800822E8 @ 0x1800822E8 (sub_1800822E8.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800F6D60 @ 0x1800F6D60 (sub_1800F6D60.c)
 *     sub_18010F294 @ 0x18010F294 (sub_18010F294.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F6A54(__int64 a1, IUnknown *a2, const ITEMIDLIST *a3, _DWORD *a4)
{
  LPITEMIDLIST v7; // r14
  HRESULT v8; // ebx
  char *v9; // rdi
  LPVOID v10; // rax
  IUnknown v11; // rax
  int v12; // eax
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h]
  void *ppvObj; // [rsp+50h] [rbp-B0h] BYREF
  VARIANT varIn; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v20[272]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[272]; // [rsp+180h] [rbp+80h] BYREF

  v17 = a1;
  v7 = 0LL;
  v8 = SHGetIDListFromObject(a2, &ppidl);
  if ( v8 >= 0 )
  {
    v7 = ILCombine(ppidl, a3);
    v8 = v7 == 0LL ? 0x8007000E : 0;
    CoTaskMemFree(ppidl);
  }
  if ( v8 >= 0 )
  {
    v8 = sub_1800F6D60(&lpMem);
    if ( v8 < 0 )
    {
LABEL_23:
      CoTaskMemFree(v7);
      return (unsigned int)v8;
    }
    v9 = (char *)lpMem;
    if ( !a4 )
    {
      v8 = SHGetImageList(2, &stru_1806226F8, &ppvObj);
      if ( v8 < 0 )
      {
LABEL_22:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 528, 0xFFFFFFFF) == 1 && lpMem )
          sub_18010F294(lpMem);
        goto LABEL_23;
      }
      sub_1800822E8((IShellFolder *)a2, a3, 0, &v14);
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, char *))(*(_QWORD *)ppvObj + 80LL))(
             ppvObj,
             v14,
             0LL,
             v9 + 2064);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
    }
    if ( v8 >= 0 )
    {
      *(_WORD *)v9 = 0;
      v8 = ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, _QWORD, _BYTE *))a2->lpVtbl[3].Release)(
             a2,
             a3,
             0LL,
             v20);
      if ( v8 >= 0 )
        v8 = SHCORE_145(v20, a3, v9, 260LL);
      if ( v8 >= 0 )
      {
        *((_WORD *)v9 + 260) = 0;
        v8 = ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, __int64, _BYTE *))a2->lpVtbl[3].Release)(
               a2,
               a3,
               32769LL,
               v21);
        if ( v8 >= 0 )
          v8 = SHCORE_145(v21, a3, v9 + 520, 260LL);
        if ( v8 >= 0 )
        {
          if ( v7 )
          {
            v10 = SHELL32_20(&v7->mkid.cb);
            v8 = v10 == 0LL ? 0x8007000E : 0;
          }
          else
          {
            v8 = -2147024809;
            v10 = 0LL;
          }
          *((_QWORD *)v9 + 260) = v10;
          if ( v8 >= 0 )
          {
            varIn.pRecInfo = 0LL;
            *((_WORD *)v9 + 520) = 0;
            v11.lpVtbl = a2->lpVtbl;
            *(_OWORD *)&varIn.vt = 0LL;
            if ( ((int (__fastcall *)(IUnknown *, const ITEMIDLIST *, __int64 *, VARIANT *))v11.lpVtbl[5].Release)(
                   a2,
                   a3,
                   &qword_1806226B8,
                   &varIn) >= 0 )
            {
              VariantToString(&varIn, (PWSTR)v9 + 520, 0x200u);
              VariantClear(&varIn);
            }
            v12 = sub_18003EE20(*(_QWORD *)(v17 + 16), 0x7FFFFFFF, (__int64)v9);
            if ( a4 )
              *a4 = v12;
            if ( v12 == -1 )
            {
              v8 = -2147024882;
            }
            else
            {
              v8 = 0;
              _InterlockedIncrement((volatile signed __int32 *)v9 + 528);
              v9 = (char *)lpMem;
            }
          }
        }
      }
    }
    goto LABEL_22;
  }
  return (unsigned int)v8;
}
