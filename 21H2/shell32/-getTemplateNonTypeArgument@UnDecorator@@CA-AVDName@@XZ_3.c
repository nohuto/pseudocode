/*
 * XREFs of ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_3 @ 0x180471A3C
 * Callers:
 *     sub_180470860 @ 0x180470860 (sub_180470860.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800AA5D8 @ 0x1800AA5D8 (sub_1800AA5D8.c)
 *     sub_18010FFE0 @ 0x18010FFE0 (sub_18010FFE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804705B8 @ 0x1804705B8 (sub_1804705B8.c)
 *     sub_18047231C @ 0x18047231C (sub_18047231C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UnDecorator::getTemplateNonTypeArgument(__int64 a1)
{
  int v2; // ebx
  int **v3; // rsi
  IBindCtx *v4; // r14
  IBindCtx *v6; // [rsp+30h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  PCWSTR pszName; // [rsp+48h] [rbp-28h] BYREF
  IBindCtx *pbc[2]; // [rsp+50h] [rbp-20h] BYREF

  v2 = 0;
  v3 = (int **)(a1 + 1904);
  if ( *(_QWORD *)(a1 + 1904) || sub_180035524((__int64 *)(a1 + 1904), 4LL) )
  {
    ppidl = (LPITEMIDLIST)sub_180049680(*v3, *(int *)(a1 + 1880));
    if ( !ppidl )
    {
      v2 = sub_18047231C(a1, *(unsigned int *)(a1 + 1880), &v8);
      if ( v2 >= 0 )
      {
        pszName = 0LL;
        v2 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v8 + 104LL))(v8, &pszName);
        if ( !pszName || !*pszName )
          v2 = -2147467259;
        if ( v2 >= 0 )
        {
          pbc[0] = (IBindCtx *)L"Parse Prefer Folder Browsing";
          pbc[1] = 0LL;
          v2 = sub_1800AA5D8(0LL, (__int64)pbc, 1u, (__int64 *)&v6);
          if ( v2 >= 0 )
          {
            v4 = v6;
            v2 = sub_1804705B8(v6, *(_QWORD *)(a1 + 1824), pbc);
            if ( v2 >= 0 )
            {
              v2 = SHParseDisplayName(pszName, pbc[0], &ppidl, 0, 0LL);
              if ( v2 >= 0 && !(unsigned int)sub_18010FFE0(*v3, *(_DWORD *)(a1 + 1880), (__int64)ppidl) )
              {
                CoTaskMemFree(ppidl);
                v2 = -2147467259;
              }
              ((void (__fastcall *)(IBindCtx *))pbc[0]->lpVtbl->Release)(pbc[0]);
            }
            ((void (__fastcall *)(IBindCtx *))v4->lpVtbl->Release)(v4);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        SysFreeString((BSTR)pszName);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v2;
}
