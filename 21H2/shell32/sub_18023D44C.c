/*
 * XREFs of sub_18023D44C @ 0x18023D44C
 * Callers:
 *     sub_1802907E0 @ 0x1802907E0 (sub_1802907E0.c)
 *     sub_1804A9FDC @ 0x1804A9FDC (sub_1804A9FDC.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     SHGetImageList @ 0x1800756B0 (SHGetImageList.c)
 *     SHGetStockIconInfo @ 0x1800EFB20 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18023D44C(SHSTOCKICONID siid, __int64 a2, int *a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  HRESULT v8; // edi
  void *v9; // rax
  unsigned int v11; // [rsp+24h] [rbp-DCh]
  void *ppvObj; // [rsp+28h] [rbp-D8h] BYREF
  SHSTOCKICONINFO psii; // [rsp+30h] [rbp-D0h] BYREF

  *a3 = -1;
  *a4 = 0LL;
  v5 = a2;
  v11 = HIDWORD(a2);
  memset(&psii.cbSize + 1, 0, 0x21CuLL);
  psii.cbSize = 544;
  v8 = SHGetStockIconInfo(siid, 0x4000u, &psii);
  if ( v8 >= 0 )
  {
    ppvObj = 0LL;
    v8 = SHGetImageList(-1, &stru_18061DF68, &ppvObj);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v5, v11);
      if ( v8 >= 0 )
      {
        v9 = ppvObj;
        ppvObj = 0LL;
        *a4 = v9;
        *a3 = psii.iSysImageIndex;
      }
    }
    sub_180006170((__int64 *)&ppvObj);
  }
  return (unsigned int)v8;
}
