/*
 * XREFs of sub_180367FB0 @ 0x180367FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800F7C64 @ 0x1800F7C64 (sub_1800F7C64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF110 @ 0x1801EF110 (sub_1801EF110.c)
 *     sub_1803669C0 @ 0x1803669C0 (sub_1803669C0.c)
 *     sub_180366EE4 @ 0x180366EE4 (sub_180366EE4.c)
 *     sub_180366FD4 @ 0x180366FD4 (sub_180366FD4.c)
 *     sub_18036710C @ 0x18036710C (sub_18036710C.c)
 */

__int64 __fastcall sub_180367FB0(__int64 a1, ITEMIDLIST *a2, const PROPERTYKEY *a3, VARIANT *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // r9
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  PROPVARIANT pPropVar; // [rsp+38h] [rbp-50h] BYREF

  if ( (unsigned int)sub_1800B2248((__int64)&unk_1806391D0, (__int64)a3)
    || (unsigned int)sub_1800B2248((__int64)&unk_1806390B0, v8)
    || (unsigned int)sub_1800B2248((__int64)&unk_180639120, v9) )
  {
    return (unsigned int)sub_1800F7C64(L"prop:System.ItemTypeText;System.HomeGroupSharingStatus", (__int64)a4);
  }
  if ( (unsigned int)sub_1800B2248((__int64)&unk_180626448, v10) && sub_18036710C(a1 - 48) )
  {
    v11 = sub_180366FD4(a1 - 48, a2, (__int64)&riid, (__int64)&v14);
    if ( v11 >= 0 )
    {
      a4->lVal = sub_1803669C0(a1 - 48, v14);
      a4->vt = 19;
      v11 = 0;
LABEL_12:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  else if ( (unsigned int)sub_1800B2248((__int64)&qword_18061F0E0, (__int64)a3) )
  {
    v11 = sub_1801EF110(a1 + 32, (IShellFolder *)((a1 + 32) & -(__int64)(a1 != 48)), a2, v12, 1, (LPBC *)&v14);
    if ( v11 >= 0 )
    {
      v11 = (**(__int64 (__fastcall ***)(__int64, const IID *, ULONG *))v14)(v14, &iid, (ULONG *)&a4->cyVal);
      if ( v11 >= 0 )
        a4->vt = 13;
      goto LABEL_12;
    }
  }
  else
  {
    v11 = sub_180366EE4(a1 - 48, (__int64)a2, a3, (__int64)&pPropVar);
    if ( v11 >= 0 )
    {
      v11 = PropVariantToVariant(&pPropVar, a4);
      PropVariantClear(&pPropVar);
    }
  }
  return (unsigned int)v11;
}
