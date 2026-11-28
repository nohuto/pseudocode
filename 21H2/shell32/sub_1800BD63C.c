/*
 * XREFs of sub_1800BD63C @ 0x1800BD63C
 * Callers:
 *     sub_1800BDFC0 @ 0x1800BDFC0 (sub_1800BDFC0.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18005832C @ 0x18005832C (sub_18005832C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800BD63C(__int64 a1)
{
  __int64 v2; // r8
  int v3; // ecx
  __int64 v4; // rcx
  unsigned int v5; // edi
  const EVENT_DESCRIPTOR *v7; // rdx
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  sub_180035558((__int64 *)(a1 + 1048));
  sub_180035558((__int64 *)(a1 + 1056));
  v3 = *(_DWORD *)(a1 + 804);
  ++*(_DWORD *)(a1 + 908);
  if ( (v3 & 1) != 0 )
  {
    IUnknown_Exec(*(_QWORD *)(a1 + 552), &qword_1806210A0, 73LL, 0LL, 0LL, 0LL);
    v3 = *(_DWORD *)(a1 + 804);
  }
  v4 = v3 & 1;
  v5 = (_DWORD)v4 != 0 ? 0xFFFFFFF6 : 0;
  if ( (_DWORD)v4 )
  {
    if ( (qword_180705B40 & 1) == 0 )
      goto LABEL_5;
    v7 = (const EVENT_DESCRIPTOR *)&unk_18064AE90;
  }
  else
  {
    if ( (qword_180705B40 & 1) == 0 )
      goto LABEL_5;
    v7 = (const EVENT_DESCRIPTOR *)&unk_18064BC80;
  }
  sub_180085790(v4, v7, v2, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
LABEL_5:
  sub_1800BE110(a1, v5 + 217, 0LL);
  if ( (*(_BYTE *)(a1 + 804) & 2) != 0 )
  {
    sub_1800BE110(a1, 220LL, 0LL);
    sub_18005832C(a1, 2u);
  }
  if ( !*(_DWORD *)(a1 + 1264) && *(_DWORD *)(a1 + 1276) && (*(_BYTE *)(a1 + 804) & 1) != 0 )
    ++*(_DWORD *)(a1 + 912);
  *(_DWORD *)(a1 + 804) = 0;
  *(_DWORD *)(a1 + 800) |= 0x800000u;
  return sub_1800BE038(a1, L"ContentsChanged", 1LL);
}
