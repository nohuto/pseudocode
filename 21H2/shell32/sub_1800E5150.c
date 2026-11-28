/*
 * XREFs of sub_1800E5150 @ 0x1800E5150
 * Callers:
 *     sub_1800E502C @ 0x1800E502C (sub_1800E502C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E5150(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT v6; // ebx
  __int64 v8; // rdx
  LPUNKNOWN ppunkMarshal; // [rsp+20h] [rbp-38h] BYREF
  QITAB pqit; // [rsp+28h] [rbp-30h] BYREF

  pqit.dwOffset = 0;
  pqit.piid = &stru_180617CE0;
  v6 = QISearch(punkOuter, &pqit, riid, ppv);
  if ( v6 < 0 )
  {
    v8 = *(_QWORD *)&riid->Data1 - 3LL;
    if ( *(_QWORD *)&riid->Data1 == 3LL )
      v8 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( !v8 )
    {
      v6 = CoCreateFreeThreadedMarshaler(punkOuter, &ppunkMarshal);
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(LPUNKNOWN, IID *, void **))ppunkMarshal->lpVtbl->QueryInterface)(
               ppunkMarshal,
               riid,
               ppv);
        ((void (__fastcall *)(LPUNKNOWN))ppunkMarshal->lpVtbl->Release)(ppunkMarshal);
      }
    }
  }
  return (unsigned int)v6;
}
