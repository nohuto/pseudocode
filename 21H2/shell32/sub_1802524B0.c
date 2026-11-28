/*
 * XREFs of sub_1802524B0 @ 0x1802524B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023C41C @ 0x18023C41C (sub_18023C41C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802524B0(__int64 a1, __int64 a2, __int64 a3)
{
  IUnknown *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v9[2]; // [rsp+38h] [rbp-18h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064B550, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = 0LL;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  if ( CoGetInterfaceAndReleaseStream(*(LPSTREAM *)a1, &stru_180620D60, &ppv) >= 0 )
  {
    v9[0] = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      sub_18001757C((__int64 *)v9);
      CoGetInterfaceAndReleaseStream(*(LPSTREAM *)(a1 + 8), &iid, v9);
      v4 = (IUnknown *)v9[0];
    }
    sub_18023C41C(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), v4, (__int64)ppv);
    sub_18001757C((__int64 *)v9);
  }
  LocalFree((HLOCAL)a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v5, &stru_180649E90, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  sub_18001757C((__int64 *)&ppv);
  return 0LL;
}
