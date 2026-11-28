/*
 * XREFs of sub_1804569DC @ 0x1804569DC
 * Callers:
 *     sub_180457B6C @ 0x180457B6C (sub_180457B6C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049E498 @ 0x18049E498 (sub_18049E498.c)
 */

__int64 __fastcall sub_1804569DC(int a1, const WCHAR *a2, int a3)
{
  HRESULT v5; // ebx
  IStream *ppstm; // [rsp+38h] [rbp-30h] BYREF

  v5 = SHCreateStreamOnFileW(a2, 0x1021u, &ppstm);
  if ( v5 >= 0 )
  {
    v5 = sub_18049E498(a1, (_DWORD)ppstm, 0, a3, 0LL);
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v5;
}
