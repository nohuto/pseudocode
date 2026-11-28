/*
 * XREFs of sub_1800663B8 @ 0x1800663B8
 * Callers:
 *     sub_18006A300 @ 0x18006A300 (sub_18006A300.c)
 *     sub_1802902A0 @ 0x1802902A0 (sub_1802902A0.c)
 *     sub_1804A83B8 @ 0x1804A83B8 (sub_1804A83B8.c)
 *     sub_18053FA98 @ 0x18053FA98 (sub_18053FA98.c)
 *     sub_1805A2018 @ 0x1805A2018 (sub_1805A2018.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800663B8(void *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  __int64 (__fastcall ***v7)(_QWORD, void *, _QWORD *); // rcx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, void *, _QWORD *); // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  ppv = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
    a1 = ppv;
  }
  if ( !a1 )
  {
    sub_18001757C((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, &ppv);
    if ( v6 < 0 )
      goto LABEL_10;
    a1 = ppv;
  }
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, void *, _QWORD *)))(*(_QWORD *)a1 + 168LL))(
         a1,
         a2,
         0LL,
         0LL,
         &v10);
  if ( v6 >= 0 )
    v6 = (**v10)(v10, &unk_180628DC0, a4);
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v7)[2])(v7);
  }
LABEL_10:
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v6;
}
