/*
 * XREFs of sub_180005C84 @ 0x180005C84
 * Callers:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_180005424 @ 0x180005424 (sub_180005424.c)
 *     SHGetAttributesFromDataObject @ 0x180005790 (SHGetAttributesFromDataObject.c)
 *     sub_1801FDF84 @ 0x1801FDF84 (sub_1801FDF84.c)
 *     sub_18021AC88 @ 0x18021AC88 (sub_18021AC88.c)
 *     sub_180572948 @ 0x180572948 (sub_180572948.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180005C84(__int64 *a1, __int16 a2, void *a3, unsigned int a4)
{
  __int64 v5; // rax
  size_t v6; // rsi
  int v7; // ebx
  const void *v9; // rdi
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  __int16 v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h]
  int v13; // [rsp+48h] [rbp-18h]
  int v14; // [rsp+4Ch] [rbp-14h]
  int v15; // [rsp+50h] [rbp-10h]

  v14 = -1;
  v12 = 0LL;
  v11 = a2;
  v13 = 1;
  v15 = 1;
  v5 = *a1;
  v6 = a4;
  memset(&hMem, 0, sizeof(hMem));
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v5 + 24))(a1, &v11, &hMem);
  if ( v7 >= 0 )
  {
    v9 = GlobalLock(hMem.hBitmap);
    if ( v9 )
    {
      if ( GlobalSize(hMem.hBitmap) >= v6 )
        memcpy(a3, v9, v6);
      else
        v7 = -2147418113;
      GlobalUnlock(hMem.hBitmap);
    }
    else
    {
      v7 = -2147418113;
    }
    ReleaseStgMedium(&hMem);
  }
  return (unsigned int)v7;
}
