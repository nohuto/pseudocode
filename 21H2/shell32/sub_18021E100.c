/*
 * XREFs of sub_18021E100 @ 0x18021E100
 * Callers:
 *     sub_1800BFFD4 @ 0x1800BFFD4 (sub_1800BFFD4.c)
 *     sub_18020B664 @ 0x18020B664 (sub_18020B664.c)
 *     sub_18035F258 @ 0x18035F258 (sub_18035F258.c)
 *     sub_180534884 @ 0x180534884 (sub_180534884.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021E100(char *a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v7; // ebx
  int v8; // esi
  int v9; // r12d
  ITEMIDLIST *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  int v17; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+60h] [rbp-10h]

  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0;
  v7 = sub_1800358A8(a1, &pidl);
  if ( v7 >= 0 )
  {
    v8 = 0;
    v9 = 0;
    v10 = (ITEMIDLIST *)pidl;
    do
    {
      if ( !v10 || !v10->mkid.cb || v8 )
        break;
      v7 = SHBindToFolderIDListParentEx(0LL, v10, 0LL, &stru_180622598, &ppv, &pidl);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppv + 168LL))(ppv, pidl, &v17);
        if ( v7 >= 0 && v17 == 2 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 pidl,
                 0LL,
                 &stru_180634838,
                 &v15);
          if ( v7 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 80LL))(v15, v18) < 0
              || *(_DWORD *)(a2 + 16) != v19 )
            {
              goto LABEL_23;
            }
            v11 = *(_QWORD *)a2 - v18[0];
            if ( *(_QWORD *)a2 == v18[0] )
              v11 = *(_QWORD *)(a2 + 8) - v18[1];
            if ( v11 )
            {
LABEL_23:
              v8 = 0;
            }
            else
            {
              v8 = 1;
              if ( a3 )
                *a3 = v9;
              if ( a4 )
              {
                v12 = v15;
                *a4 = v15;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ILRemoveLastID(v10);
      ++v9;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 && !v8 )
      v7 = -2147467259;
    CoTaskMemFree(v10);
  }
  return (unsigned int)v7;
}
