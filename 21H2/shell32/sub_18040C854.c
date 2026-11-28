/*
 * XREFs of sub_18040C854 @ 0x18040C854
 * Callers:
 *     sub_180411B60 @ 0x180411B60 (sub_180411B60.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040C854(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  void (*v5)(void); // rax
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = sub_18001DC5C(a1, 0LL, (__int64)a3, (__int64)&stru_18061F1E8, &v7);
  if ( v4 >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v7 + 160LL))(v7, &unk_180677CC0, &v9) < 0 || !v9 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v8);
      v5 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
      if ( v4 >= 0 )
      {
        v5();
        v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v8)(v8, &stru_18061F1E8, &v7);
        v5 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
      }
      v5();
      if ( v4 < 0 )
        return (unsigned int)v4;
    }
    v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &riid, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
