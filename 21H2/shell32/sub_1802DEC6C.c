/*
 * XREFs of sub_1802DEC6C @ 0x1802DEC6C
 * Callers:
 *     sub_1802DEB40 @ 0x1802DEB40 (sub_1802DEB40.c)
 *     SHELL32_897 @ 0x1802DFBC0 (SHELL32_897.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023085C @ 0x18023085C (sub_18023085C.c)
 */

__int64 __fastcall sub_1802DEC6C(IUnknown *punk, __int64 a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int v4; // edi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+28h] [rbp-48h] BYREF
  int v10; // [rsp+2Ch] [rbp-44h] BYREF
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  int v12; // [rsp+40h] [rbp-30h]
  __int128 v13; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp-18h]

  v12 = 0;
  v14 = 0;
  lpVtbl = punk->lpVtbl;
  v4 = 0;
  v10 = 0;
  v11 = *(_OWORD *)&xmmword_180622258;
  v9 = 0;
  QueryInterface = lpVtbl[6].QueryInterface;
  v13 = *(_OWORD *)&xmmword_180622258;
  ((void (__fastcall *)(IUnknown *, __int128 *, int *))QueryInterface)(punk, &v11, &v10);
  if ( SHGetItemFromObject(punk, &riid, &ppv) >= 0 )
  {
    sub_18023085C(a2, (__int64)ppv, (__int64)&v13, &v9);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (unsigned int)sub_1800B2248((__int64)&v11, (__int64)&v13)
    && ((unsigned int)sub_1800B2248((__int64)&v11, (__int64)&xmmword_180622258) || v10 == v9) )
  {
    return 1;
  }
  return v4;
}
