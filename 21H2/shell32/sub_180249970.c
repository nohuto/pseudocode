/*
 * XREFs of sub_180249970 @ 0x180249970
 * Callers:
 *     sub_180248B50 @ 0x180248B50 (sub_180248B50.c)
 *     sub_18029528C @ 0x18029528C (sub_18029528C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180249970(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, void *, __int64 *); // rdi
  __int64 v6; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  CLSID clsid; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = CLSIDFromProgID(L"Search.CollatorDSO.1", &clsid);
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v3 = CoCreateInstance(&clsid, 0LL, 1u, &stru_180651E18, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv);
      if ( v3 >= 0 )
      {
        v10 = 0LL;
        v4 = ppv;
        v5 = **(__int64 (__fastcall ***)(LPVOID, void *, __int64 *))ppv;
        sub_18001757C(&v10);
        v3 = v5(v4, &unk_180651D18, &v10);
        if ( v3 >= 0 )
        {
          v9 = 0LL;
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 0LL,
                 &unk_180651E08,
                 &v9);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   0LL,
                   &unk_180651DF8,
                   a2);
          v6 = v9;
          if ( v9 )
          {
            v9 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
        }
        sub_18001757C(&v10);
      }
    }
    sub_18001757C((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}
