/*
 * XREFs of sub_180538E7C @ 0x180538E7C
 * Callers:
 *     sub_180427EC0 @ 0x180427EC0 (sub_180427EC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180538854 @ 0x180538854 (sub_180538854.c)
 */

__int64 __fastcall sub_180538E7C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, IStream **))
{
  int v4; // ebx
  IStream *v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = sub_180538854(a2, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)a1 + 48LL))(a1, v6, 1LL);
    if ( v4 >= 0 )
      v4 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, IStream **), _QWORD))(*a2)[8])(
             a2,
             0LL);
    ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v4;
}
