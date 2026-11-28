/*
 * XREFs of sub_1803EAF38 @ 0x1803EAF38
 * Callers:
 *     sub_1803EE45C @ 0x1803EE45C (sub_1803EE45C.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803EAF38(__int64 a1, __int64 a2, LPBC *a3)
{
  HRESULT BindCtx; // edi
  LPBC v5; // rcx
  _DWORD v7[4]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  BindCtx = CreateBindCtx(0, a3);
  if ( BindCtx >= 0 )
  {
    v5 = *a3;
    v7[1] = 0;
    v7[3] = 0;
    v7[0] = 16;
    v7[2] = 32;
    BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))v5->lpVtbl->SetBindOptions)(v5, v7);
    if ( BindCtx < 0 )
      sub_180034C40((__int64 *)a3);
  }
  return (unsigned int)BindCtx;
}
