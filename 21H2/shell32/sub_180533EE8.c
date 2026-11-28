/*
 * XREFs of sub_180533EE8 @ 0x180533EE8
 * Callers:
 *     sub_180534420 @ 0x180534420 (sub_180534420.c)
 *     sub_180534520 @ 0x180534520 (sub_180534520.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18005F150 @ 0x18005F150 (sub_18005F150.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180534010 @ 0x180534010 (sub_180534010.c)
 */

__int64 __fastcall sub_180533EE8(void *a1, __int64 a2, int **a3, LPCITEMIDLIST *a4)
{
  ITEMIDLIST *v6; // rbx
  int v7; // edi
  int i; // esi
  int v9; // ecx
  __int64 v10; // rax
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  LPVOID v13; // [rsp+38h] [rbp-8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0LL;
  *a4 = 0LL;
  v7 = sub_180534010(a1);
  if ( v7 >= 0 )
  {
    for ( i = 1; ; ++i )
    {
      v9 = *a3 ? **a3 : 0;
      if ( v7 < 0 )
        break;
      if ( i >= v9 )
      {
        *a4 = pidl;
        pidl = 0LL;
        goto LABEL_15;
      }
      v7 = SHBindToObject(0LL, pidl, 0LL, &stru_180622598, &ppv);
      if ( v7 >= 0 )
      {
        v10 = sub_180049680(*a3, i);
        v7 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 184LL))(ppv, v10, &v13);
        if ( v7 >= 0 )
          v7 = sub_18005F150((LPVOID)pidl, v13, &pidl);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    v6 = (ITEMIDLIST *)pidl;
LABEL_15:
    CoTaskMemFree(v6);
  }
  return (unsigned int)v7;
}
