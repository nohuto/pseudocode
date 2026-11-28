/*
 * XREFs of sub_18049E39C @ 0x18049E39C
 * Callers:
 *     sub_18049DEB8 @ 0x18049DEB8 (sub_18049DEB8.c)
 * Callees:
 *     sub_18002EAA0 @ 0x18002EAA0 (sub_18002EAA0.c)
 *     sub_180080A50 @ 0x180080A50 (sub_180080A50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049E39C(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  __int64 v3; // rax
  __int64 (__fastcall ***v5)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  void *v6; // [rsp+28h] [rbp-28h] BYREF
  IID v7; // [rsp+30h] [rbp-20h] BYREF

  v1 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a1 + 32LL))(
         a1,
         &v5);
  if ( v2 >= 0 )
  {
    if ( (int)sub_18002EAA0((__int64)v5, &riid, &v6) >= 0 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v5)[2])(v5);
      v2 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v6 + 32LL))(
             v6,
             &v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v2 >= 0 )
    {
      if ( (int)sub_180080A50(v5, &v7) >= 0 )
      {
        v3 = *(_QWORD *)&v7.Data1 - 0x11D0C265BDEADF00LL;
        if ( *(_QWORD *)&v7.Data1 == 0x11D0C265BDEADF00LL )
          v3 = *(_QWORD *)v7.Data4 - 0xFB50AC9A000EDBCLL;
        if ( !v3 )
          v1 = 1;
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v5)[2])(v5);
    }
  }
  return v1;
}
