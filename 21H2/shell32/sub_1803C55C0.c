/*
 * XREFs of sub_1803C55C0 @ 0x1803C55C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180033BF0 @ 0x180033BF0 (sub_180033BF0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C55C0(void *a1, const WCHAR *a2, const IID *a3, void **a4)
{
  int v6; // edi
  __int64 (__fastcall ***v7)(_QWORD, const IID *, void **); // rbx
  __int64 (__fastcall ***v9)(_QWORD, const IID *, void **); // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = sub_180033BF0((__int64)a1, a2, &v9);
    if ( v6 >= 0 )
    {
      v7 = v9;
      v6 = (**v9)(v9, a3, a4);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, void **)))(*v7)[2])(v7);
    }
  }
  else
  {
    return (unsigned int)QISearch(a1, &stru_1805AD360, a3, a4);
  }
  return (unsigned int)v6;
}
