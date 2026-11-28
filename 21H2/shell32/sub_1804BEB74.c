/*
 * XREFs of sub_1804BEB74 @ 0x1804BEB74
 * Callers:
 *     sub_1804C0AD8 @ 0x1804C0AD8 (sub_1804C0AD8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804BEB74(__int64 a1, _DWORD *a2)
{
  char v3; // di
  HRESULT ApartmentType; // eax
  APTTYPE v6; // ecx
  APTTYPE pAptType; // [rsp+20h] [rbp-18h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-14h] BYREF

  *(_QWORD *)a1 = off_1805EFA20;
  *(_QWORD *)(a1 + 24) = 1LL;
  *(_QWORD *)(a1 + 8) = off_1805EFA00;
  v3 = 0;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = off_1805EF970;
  *(_QWORD *)(a1 + 8) = off_1805EF950;
  *(_QWORD *)(a1 + 32) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = a2[22];
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  v6 = pAptType;
  if ( ApartmentType < 0 )
    v6 = APTTYPE_MTA;
  if ( v6 == APTTYPE_MAINSTA || v6 == APTTYPE_STA )
    v3 = 1;
  *(_BYTE *)(a1 + 56) = v3;
  return a1;
}
