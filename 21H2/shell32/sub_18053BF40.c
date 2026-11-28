/*
 * XREFs of sub_18053BF40 @ 0x18053BF40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18035DC70 @ 0x18035DC70 (sub_18035DC70.c)
 *     sub_18053C0EC @ 0x18053C0EC (sub_18053C0EC.c)
 */

__int64 __fastcall sub_18053BF40(__int64 a1, __int64 a2, LPWSTR *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v4 = sub_18053C0EC(a1, a2, &stru_180620348, &v6);
  if ( v4 >= 0 )
  {
    v4 = sub_18035DC70(0LL, v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
