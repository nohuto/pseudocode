/*
 * XREFs of sub_1804CF434 @ 0x1804CF434
 * Callers:
 *     sub_1804D0554 @ 0x1804D0554 (sub_1804D0554.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800D276C @ 0x1800D276C (sub_1800D276C.c)
 *     sub_1800D27FC @ 0x1800D27FC (sub_1800D27FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18048055C @ 0x18048055C (sub_18048055C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804CF434(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  sub_1800D27FC(&ppbc);
  v3 = sub_1800D276C((__int64 *)&ppbc, 32);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = sub_18048055C(&ppbc, (__int64)L"StreamAllowDeletes");
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(LPBC, void *, _QWORD *))ppbc->lpVtbl->QueryInterface)(ppbc, &unk_18061F0A8, a2);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 736;
    }
    else
    {
      v5 = 735;
    }
  }
  else
  {
    v5 = 734;
  }
  sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\richpreviewthread.cpp", v3);
LABEL_9:
  sub_180018090((__int64 *)&ppbc);
  return v4;
}
