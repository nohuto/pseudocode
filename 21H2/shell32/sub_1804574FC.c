/*
 * XREFs of sub_1804574FC @ 0x1804574FC
 * Callers:
 *     sub_1804582B0 @ 0x1804582B0 (sub_1804582B0.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804572B8 @ 0x1804572B8 (sub_1804572B8.c)
 */

void __fastcall sub_1804574FC(__int64 a1, LPCITEMIDLIST *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // r14
  _QWORD *v10; // rbx
  signed __int64 v11; // rsi
  HLOCAL hMem; // [rsp+40h] [rbp-58h] BYREF
  void *ppv; // [rsp+48h] [rbp-50h] BYREF

  if ( a3 )
  {
    hMem = 0LL;
    v9 = a3;
    if ( is_mul_ok(a3, 8uLL) && (int)sub_1800484CC(a1, 64, 8LL * a3, &hMem) >= 0 )
    {
      if ( SHBindToFolderIDListParentEx(0LL, *a2, 0LL, &stru_18061F0F8, &ppv, 0LL) >= 0 )
      {
        v10 = hMem;
        v11 = (char *)a2 - (_BYTE *)hMem;
        do
        {
          *v10 = ILFindLastID(*(LPCITEMIDLIST *)((char *)v10 + v11));
          ++v10;
          --v9;
        }
        while ( v9 );
        sub_1804572B8(a1, (int)ppv, (int)hMem, a3, a4, a5, -1);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      LocalFree(hMem);
    }
  }
}
