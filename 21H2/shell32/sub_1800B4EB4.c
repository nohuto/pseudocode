/*
 * XREFs of sub_1800B4EB4 @ 0x1800B4EB4
 * Callers:
 *     sub_1800B4A68 @ 0x1800B4A68 (sub_1800B4A68.c)
 * Callees:
 *     sub_1800B4FDC @ 0x1800B4FDC (sub_1800B4FDC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B4EB4(__int64 a1, const WCHAR *a2)
{
  HRESULT StreamOnHGlobal; // ebx
  HGLOBAL v5; // rax
  IStream *ppstm; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF

  sub_1800B4FDC(a2, *(unsigned int *)(a1 + 568));
  StreamOnHGlobal = SHCreateStreamOnFileEx(a2, 0, 0x80u, 0, 0LL, &ppstm);
  if ( StreamOnHGlobal >= 0 )
  {
    v5 = GlobalAlloc(0, *(unsigned int *)(a1 + 568));
    *(_QWORD *)(a1 + 592) = v5;
    StreamOnHGlobal = -2147024882;
    if ( v5 )
    {
      if ( ((int (__fastcall *)(IStream *, HGLOBAL, _QWORD, int *))ppstm->lpVtbl->Read)(
             ppstm,
             v5,
             *(unsigned int *)(a1 + 568),
             &v8) < 0
        || v8 != *(_DWORD *)(a1 + 568)
        || (StreamOnHGlobal = CreateStreamOnHGlobal(*(HGLOBAL *)(a1 + 592), 1, (LPSTREAM *)(a1 + 8)), StreamOnHGlobal < 0) )
      {
        GlobalFree(*(HGLOBAL *)(a1 + 592));
        *(_QWORD *)(a1 + 592) = 0LL;
      }
    }
    if ( !*(_QWORD *)(a1 + 8) )
      StreamOnHGlobal = -2147467259;
    ((void (*)(void))ppstm->lpVtbl->Release)();
  }
  return (unsigned int)StreamOnHGlobal;
}
