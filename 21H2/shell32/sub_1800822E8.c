/*
 * XREFs of sub_1800822E8 @ 0x1800822E8
 * Callers:
 *     SHMapPIDLToSystemImageListIndex @ 0x18006B4C0 (SHMapPIDLToSystemImageListIndex.c)
 *     SHELL32_873 @ 0x1800BE3F0 (SHELL32_873.c)
 *     SHELL32_792 @ 0x1800BE4B0 (SHELL32_792.c)
 *     sub_1800BE6CC @ 0x1800BE6CC (sub_1800BE6CC.c)
 *     sub_1800F6A54 @ 0x1800F6A54 (sub_1800F6A54.c)
 *     sub_1801076A8 @ 0x1801076A8 (sub_1801076A8.c)
 * Callees:
 *     sub_18008239C @ 0x18008239C (sub_18008239C.c)
 *     sub_180082630 @ 0x180082630 (sub_180082630.c)
 *     sub_1800827A0 @ 0x1800827A0 (sub_1800827A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800822E8(IShellFolder *psfParent, LPCITEMIDLIST pidl, int a3, _DWORD *a4)
{
  int v8; // ebx
  _QWORD v10[8]; // [rsp+20h] [rbp-78h] BYREF

  *a4 = sub_1800827A0(0LL);
  if ( (a3 & 0x4000) != 0 )
  {
    return (unsigned int)-2147483638;
  }
  else
  {
    memset(v10, 0, sizeof(v10));
    v10[6] = psfParent;
    HIDWORD(v10[4]) = a3 | 2;
    v10[7] = pidl;
    v8 = sub_180082630(psfParent, pidl);
    if ( v8 >= 0 )
    {
      v8 = sub_18008239C(v10, a4);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
    }
  }
  return (unsigned int)v8;
}
