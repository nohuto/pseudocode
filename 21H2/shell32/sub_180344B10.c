/*
 * XREFs of sub_180344B10 @ 0x180344B10
 * Callers:
 *     sub_180345ABC @ 0x180345ABC (sub_180345ABC.c)
 * Callees:
 *     sub_180054370 @ 0x180054370 (sub_180054370.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180344C38 @ 0x180344C38 (sub_180344C38.c)
 *     sub_180345260 @ 0x180345260 (sub_180345260.c)
 *     sub_18034602C @ 0x18034602C (sub_18034602C.c)
 *     sub_180346318 @ 0x180346318 (sub_180346318.c)
 */

__int64 __fastcall sub_180344B10(LPVOID *a1, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064A1E0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = (IStream *)a1[3];
  if ( v4 )
  {
    CoGetInterfaceAndReleaseStream(v4, &stru_180620D60, a1 + 2);
    a1[3] = 0LL;
  }
  if ( a1[2] )
  {
    v5 = (unsigned __int64)a1[4];
    if ( v5 <= 0xFFFFFFFF )
    {
      switch ( (_DWORD)v5 )
      {
        case 0x8B:
          sub_180346318(*a1, a1[1]);
          break;
        case 0xFFFFFFFB:
          sub_180345260(0xFFFFFFFFLL, a1[2]);
          break;
        case 0xFFFFFFFE:
          sub_180344C38(a1);
          break;
        case 0xFFFFFFFF:
          sub_18034602C(*a1, a1[1]);
          break;
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)a1[2] + 16LL))(a1[2]);
  }
  sub_180054370((volatile signed __int32 *)*a1, a2);
  LocalFree(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_180649C10, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return 0LL;
}
