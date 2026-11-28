/*
 * XREFs of sub_1803481F8 @ 0x1803481F8
 * Callers:
 *     sub_18034A450 @ 0x18034A450 (sub_18034A450.c)
 *     sub_18038745C @ 0x18038745C (sub_18038745C.c)
 *     sub_1803CD5C8 @ 0x1803CD5C8 (sub_1803CD5C8.c)
 *     sub_1803E2D84 @ 0x1803E2D84 (sub_1803E2D84.c)
 *     sub_1804A7068 @ 0x1804A7068 (sub_1804A7068.c)
 *     sub_1804A712C @ 0x1804A712C (sub_1804A712C.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803481F8(__int64 a1, int a2, LPBC *a3)
{
  HRESULT BindCtx; // ebx
  LPBC v6; // rcx
  _DWORD v8[4]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  BindCtx = CreateBindCtx(0, a3);
  if ( BindCtx >= 0 )
  {
    v6 = *a3;
    v8[1] = 0;
    v8[3] = 0;
    v8[0] = 16;
    v8[2] = a2;
    BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))v6->lpVtbl->SetBindOptions)(v6, v8);
    if ( BindCtx < 0 )
      sub_180034C40((__int64 *)a3);
  }
  return (unsigned int)BindCtx;
}
