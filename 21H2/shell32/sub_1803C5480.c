/*
 * XREFs of sub_1803C5480 @ 0x1803C5480
 * Callers:
 *     <none>
 * Callees:
 *     sub_180033BF0 @ 0x180033BF0 (sub_180033BF0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C5480(__int64 a1, const WCHAR *a2, _OWORD *a3)
{
  int v5; // edi
  __int64 v6; // rbx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v5 = -2147024809;
  if ( a3 )
  {
    *a3 = 0LL;
    a3[1] = 0LL;
    v5 = sub_180033BF0(a1, a2, &v8);
    if ( v5 >= 0 )
    {
      v6 = v8;
      v5 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _OWORD *))(*(_QWORD *)v8 + 32LL))(v8, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v5;
}
