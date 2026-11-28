/*
 * XREFs of sub_18027F620 @ 0x18027F620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18027D338 @ 0x18027D338 (sub_18027D338.c)
 *     sub_18027D984 @ 0x18027D984 (sub_18027D984.c)
 *     sub_180286050 @ 0x180286050 (sub_180286050.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027F620(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, const IID *, _QWORD *); // rdx
  __int64 (__fastcall ***v4)(_QWORD, const IID *, _QWORD *); // rcx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  if ( (int)sub_180286050(*(_QWORD *)(a1 - 8), &v9) < 0 )
  {
    v5 = sub_18027D338(v4, a2);
  }
  else
  {
    v8 = v9;
    v5 = sub_18027D984(&v8, v3, a2);
  }
  v6 = v5;
  sub_180006170(&v9);
  return v6;
}
