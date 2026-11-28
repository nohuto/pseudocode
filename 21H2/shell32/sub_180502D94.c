/*
 * XREFs of sub_180502D94 @ 0x180502D94
 * Callers:
 *     sub_1800370C4 @ 0x1800370C4 (sub_1800370C4.c)
 *     sub_1804F5C40 @ 0x1804F5C40 (sub_1804F5C40.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D1A1C @ 0x1802D1A1C (sub_1802D1A1C.c)
 *     sub_1805039F8 @ 0x1805039F8 (sub_1805039F8.c)
 */

void __fastcall sub_180502D94(__int64 a1, __int64 *a2, int a3)
{
  __int64 v6; // rcx
  char v7; // al
  const wchar_t *v8; // r9
  _BYTE v9[528]; // [rsp+20h] [rbp-238h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_DWORD *)a1 = *(_DWORD *)(a1 + 4);
    sub_1805039F8();
    if ( !a3 )
      goto LABEL_13;
    v7 = qword_180705B40;
    if ( (qword_180705B40 & 1) == 0 )
      goto LABEL_13;
    if ( a3 == 1 )
    {
      v6 = *a2;
      if ( *a2 )
      {
        if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v6 + 32LL))(v6, v9, 260LL) >= 0 )
        {
          if ( (qword_180705B40 & 1) != 0 )
          {
            v8 = (const wchar_t *)v9;
LABEL_12:
            sub_1802D1A1C(v6, &stru_18064BBC0, *(_DWORD *)a1, v8);
            goto LABEL_13;
          }
          goto LABEL_13;
        }
        v7 = qword_180705B40;
      }
    }
    if ( (v7 & 1) != 0 )
    {
      v8 = L"(Not Available)";
      goto LABEL_12;
    }
LABEL_13:
    sub_18008567C(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"ImageColor", *(_DWORD *)a1);
    *(_BYTE *)(a1 + 17) = 1;
    return;
  }
  *(_BYTE *)(a1 + 16) = 1;
}
