/*
 * XREFs of sub_18053BD90 @ 0x18053BD90
 * Callers:
 *     sub_18053B170 @ 0x18053B170 (sub_18053B170.c)
 * Callees:
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053BCFC @ 0x18053BCFC (sub_18053BCFC.c)
 *     sub_18053C0EC @ 0x18053C0EC (sub_18053C0EC.c)
 */

__int64 __fastcall sub_18053BD90(const ITEMIDLIST **a1, const ITEMIDLIST *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  IPropertyBag *v16; // [rsp+70h] [rbp+20h] BYREF

  v10 = sub_18008A634(a1[6], a2, (LPITEMIDLIST *)&pv);
  if ( v10 >= 0 )
  {
    v10 = sub_18053C0EC(v9, a2, &stru_180620988, &v16);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(const ITEMIDLIST **, IPropertyBag *, __int64))((char *)&(*a1)[21].mkid.cb + 1))(
              a1,
              v16,
              a3);
      if ( v10 >= 0 )
      {
        sub_18053BCFC(v11, v16, a3);
        v10 = (*(__int64 (__fastcall **)(const ITEMIDLIST **, IPropertyBag *, const IID *, __int64 *))(*a1)[18].mkid.abID)(
                a1,
                v16,
                &stru_18061E788,
                &v13);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, IPropertyBag *, _QWORD))(*(_QWORD *)v13 + 40LL))(v13, v16, 0LL);
          if ( v10 >= 0 )
          {
            v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v13)(v13, &stru_1806226E8, &v14);
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v14 + 32LL))(v14, pv);
              if ( v10 >= 0 )
                v10 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v13)(v13, a4, a5);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      ((void (__fastcall *)(IPropertyBag *))v16->lpVtbl->Release)(v16);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v10;
}
