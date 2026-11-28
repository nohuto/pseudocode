/*
 * XREFs of sub_1802EE944 @ 0x1802EE944
 * Callers:
 *     sub_18012D500 @ 0x18012D500 (sub_18012D500.c)
 *     sub_180435A34 @ 0x180435A34 (sub_180435A34.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802EF7BC @ 0x1802EF7BC (sub_1802EF7BC.c)
 *     sub_1802EF978 @ 0x1802EF978 (sub_1802EF978.c)
 */

__int64 __fastcall sub_1802EE944(ITEMIDLIST *Src, char a2, unsigned int a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // rdx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-29h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-21h] BYREF
  __int64 v15; // [rsp+40h] [rbp-19h] BYREF
  _DWORD v16[12]; // [rsp+50h] [rbp-9h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v8 = SHBindToFolderIDListParentEx(0LL, Src, 0LL, &stru_18061F098, (void **)&psf, &ppidlLast);
  if ( v8 >= 0 )
  {
    if ( !(unsigned int)sub_18008A1F8(psf, ppidlLast, v9, 671088640) )
    {
      if ( a4 )
        v8 = sub_1800358A8((char *)Src, a4);
      goto LABEL_15;
    }
    v15 = 0LL;
    if ( a2 && a3 )
    {
      v8 = sub_1802EF978(psf, ppidlLast, v10, v16);
      if ( v8 < 0 )
        goto LABEL_11;
      v11 = v16[0];
    }
    else
    {
      v11 = a3;
    }
    v8 = sub_1802EF7BC(psf, v11, ppidlLast, &v15);
LABEL_11:
    if ( a4 )
      *a4 = v15;
LABEL_15:
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)v8;
}
