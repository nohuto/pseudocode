/*
 * XREFs of sub_1800C7F48 @ 0x1800C7F48
 * Callers:
 *     sub_1800C7E20 @ 0x1800C7E20 (sub_1800C7E20.c)
 *     sub_1804BBF0C @ 0x1804BBF0C (sub_1804BBF0C.c)
 *     sub_1804BC0DC @ 0x1804BC0DC (sub_1804BC0DC.c)
 * Callees:
 *     sub_1800C7FE0 @ 0x1800C7FE0 (sub_1800C7FE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802DB1AC @ 0x1802DB1AC (sub_1802DB1AC.c)
 *     sub_1804BC370 @ 0x1804BC370 (sub_1804BC370.c)
 */

__int64 __fastcall sub_1800C7F48(__int64 a1)
{
  __int64 v2; // rax
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  DWORD v6; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 4;
  if ( RegQueryValueExW(*(HKEY *)(a1 + 72), L"MaxCapacity", 0LL, 0LL, (LPBYTE)&v7, &v6) )
  {
    v4 = sub_1804BC370(a1);
    v5 = sub_1802DB1AC(v4);
    v2 = (unsigned int)sub_1800C7FE0(a1, (unsigned int)(v5 >> 20), L"MaxCapacity");
  }
  else
  {
    v2 = v7;
  }
  *(_QWORD *)(a1 + 88) = v2 << 20;
  *(_DWORD *)(a1 + 80) = sub_1800C7FE0(a1, 0LL, L"NukeOnDelete");
  return 1LL;
}
