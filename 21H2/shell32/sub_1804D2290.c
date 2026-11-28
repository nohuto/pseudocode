/*
 * XREFs of sub_1804D2290 @ 0x1804D2290
 * Callers:
 *     sub_180084BD4 @ 0x180084BD4 (sub_180084BD4.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_18003851C @ 0x18003851C (sub_18003851C.c)
 *     sub_180069FC4 @ 0x180069FC4 (sub_180069FC4.c)
 *     sub_1800840D4 @ 0x1800840D4 (sub_1800840D4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804D1788 @ 0x1804D1788 (sub_1804D1788.c)
 *     sub_1804D196C @ 0x1804D196C (sub_1804D196C.c)
 *     sub_1804D29D8 @ 0x1804D29D8 (sub_1804D29D8.c)
 */

int __fastcall sub_1804D2290(__int64 a1)
{
  char v2; // di
  int result; // eax
  __int64 v4; // rdx
  BOOL v5; // ecx
  int v6; // eax
  BOOL pfEnabled; // [rsp+20h] [rbp-18h] BYREF

  *(_BYTE *)(a1 + 288) = sub_18003851C();
  pfEnabled = 0;
  v2 = sub_180069FC4();
  result = DwmIsCompositionEnabled(&pfEnabled);
  v5 = pfEnabled;
  if ( result < 0 )
    v5 = 0;
  pfEnabled = v5;
  if ( *(_DWORD *)(a1 + 696) )
    goto LABEL_11;
  if ( *(_BYTE *)(a1 + 287) )
  {
    result = sub_1804D29D8(a1, 0LL);
    v5 = pfEnabled;
  }
  if ( v2 && *(_DWORD *)(a1 + 664) )
  {
LABEL_11:
    LOBYTE(v4) = 1;
    result = sub_1804D29D8(a1, v4);
  }
  else if ( v5 )
  {
    result = sub_1804D1788(a1, *(_BYTE *)(a1 + 700));
    if ( result >= 0 )
    {
      v6 = sub_1800840D4();
      result = sub_1804D196C(a1, v6 == 0);
    }
  }
  *(_BYTE *)(a1 + 287) = v2;
  return result;
}
