/*
 * XREFs of ILCloneFirst @ 0x180044CD0
 * Callers:
 *     sub_180044578 @ 0x180044578 (sub_180044578.c)
 *     sub_18008D930 @ 0x18008D930 (sub_18008D930.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_180212E20 @ 0x180212E20 (sub_180212E20.c)
 *     sub_180319E30 @ 0x180319E30 (sub_180319E30.c)
 *     sub_180367890 @ 0x180367890 (sub_180367890.c)
 *     sub_18037DF90 @ 0x18037DF90 (sub_18037DF90.c)
 *     sub_180382580 @ 0x180382580 (sub_180382580.c)
 *     sub_180384048 @ 0x180384048 (sub_180384048.c)
 *     sub_18054C850 @ 0x18054C850 (sub_18054C850.c)
 *     sub_18054E84C @ 0x18054E84C (sub_18054E84C.c)
 *     sub_1805528B0 @ 0x1805528B0 (sub_1805528B0.c)
 *     sub_180554EE0 @ 0x180554EE0 (sub_180554EE0.c)
 *     sub_1805612C4 @ 0x1805612C4 (sub_1805612C4.c)
 *     sub_1805635FC @ 0x1805635FC (sub_1805635FC.c)
 *     sub_180564050 @ 0x180564050 (sub_180564050.c)
 *     sub_180564280 @ 0x180564280 (sub_180564280.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_180572370 @ 0x180572370 (sub_180572370.c)
 *     sub_180573180 @ 0x180573180 (sub_180573180.c)
 *     sub_180573720 @ 0x180573720 (sub_180573720.c)
 *     sub_180574030 @ 0x180574030 (sub_180574030.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

LPITEMIDLIST __stdcall ILCloneFirst(LPCITEMIDLIST pidl)
{
  size_t cb; // rbx
  ITEMIDLIST *v3; // rdi
  size_t v4; // rbp
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  if ( !pidl )
    return 0LL;
  cb = pidl->mkid.cb;
  v3 = 0LL;
  if ( (int)cb + 2 >= (unsigned int)cb )
  {
    v3 = (ITEMIDLIST *)CoTaskMemAlloc((unsigned int)(cb + 2));
    if ( v3 )
    {
      v4 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v3);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset(v3, 0, v4);
      memcpy(v3, pidl, cb);
      *(USHORT *)((char *)&v3->mkid.cb + cb) = 0;
    }
  }
  return v3;
}
