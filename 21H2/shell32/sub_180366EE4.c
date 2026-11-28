/*
 * XREFs of sub_180366EE4 @ 0x180366EE4
 * Callers:
 *     sub_180367FB0 @ 0x180367FB0 (sub_180367FB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180364088 @ 0x180364088 (sub_180364088.c)
 *     sub_180366FD4 @ 0x180366FD4 (sub_180366FD4.c)
 */

__int64 __fastcall sub_180366EE4(__int64 a1, __int64 a2, const PROPERTYKEY *a3, __int64 a4)
{
  HRESULT v8; // ebx
  const SERIALIZEDPROPSTORAGE *v9; // rax
  PROPVARIANT *v10; // r9
  DWORD cb[2]; // [rsp+20h] [rbp-48h] BYREF

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v8 = -2147024809;
  v9 = (const SERIALIZEDPROPSTORAGE *)sub_180364088(a2, (__int64)cb);
  if ( v9 )
  {
    v8 = PSGetPropertyFromPropertyStorage(v9, cb[0], a3, v10);
    if ( v8 >= 0 && !*(_WORD *)a4 )
      v8 = -2147023288;
  }
  if ( v8 < 0 || !*(_WORD *)a4 )
  {
    v8 = sub_180366FD4(a1, a2, &stru_18061F1E8, cb);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, __int64))(**(_QWORD **)cb + 104LL))(
             *(_QWORD *)cb,
             a3,
             a4);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)cb + 16LL))(*(_QWORD *)cb);
    }
  }
  return (unsigned int)v8;
}
