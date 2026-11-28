/*
 * XREFs of sub_180220D5C @ 0x180220D5C
 * Callers:
 *     sub_180211230 @ 0x180211230 (sub_180211230.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_1800D6994 @ 0x1800D6994 (sub_1800D6994.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180213940 @ 0x180213940 (sub_180213940.c)
 *     sub_180219668 @ 0x180219668 (sub_180219668.c)
 *     sub_1802198F4 @ 0x1802198F4 (sub_1802198F4.c)
 *     sub_180219A60 @ 0x180219A60 (sub_180219A60.c)
 *     sub_18021A820 @ 0x18021A820 (sub_18021A820.c)
 *     sub_180534884 @ 0x180534884 (sub_180534884.c)
 */

__int64 __fastcall sub_180220D5C(__int64 a1, const int *a2, IUnknown *a3, int a4)
{
  __int64 v6; // r14
  int v8; // eax
  int v9; // ebx
  ITEMIDLIST *ID; // rax
  int v11; // eax
  __int64 v12; // rdx
  LPVOID v14; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  v6 = (__int64)a2;
  if ( a4 == 3 )
    goto LABEL_2;
  if ( a4 && (unsigned int)sub_1800D6994(a1) )
  {
    a2 = &xmmword_180622258;
LABEL_2:
    v8 = sub_18021A820(a1, (__int64)a2, &pidl);
    goto LABEL_7;
  }
  v8 = sub_1800358A8(*(char **)(a1 + 720), &pidl);
LABEL_7:
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    if ( SHBindToObject(0LL, pidl, 0LL, &stru_180622598, &ppv) < 0 )
    {
      ID = ILFindLastID(pidl);
      v9 = sub_180213940(ID, v6, a3, (__int64 *)&pv);
      if ( v9 < 0 )
      {
LABEL_16:
        CoTaskMemFree((LPVOID)pidl);
        return (unsigned int)v9;
      }
      ILRemoveLastID((LPITEMIDLIST)pidl);
      v9 = sub_18008A634(pidl, (const ITEMIDLIST *)pv, (LPITEMIDLIST *)&v14);
      CoTaskMemFree(pv);
    }
    else
    {
      v9 = sub_180534884((void *)pidl);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( v9 >= 0 )
    {
      *(_DWORD *)(a1 + 892) |= 3u;
      if ( a4 )
      {
        v11 = sub_1802198F4(a4);
        sub_180219668(a1, v12, v6, v11);
      }
      v9 = sub_180219A60(a1, (ITEMIDLIST *)v14, 0);
      CoTaskMemFree(v14);
    }
    goto LABEL_16;
  }
  return (unsigned int)v9;
}
