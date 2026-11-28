/*
 * XREFs of sub_1804BBD70 @ 0x1804BBD70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BBF0C @ 0x1804BBF0C (sub_1804BBF0C.c)
 *     sub_1804BC370 @ 0x1804BC370 (sub_1804BC370.c)
 *     sub_1804BCFE4 @ 0x1804BCFE4 (sub_1804BCFE4.c)
 */

__int64 __fastcall sub_1804BBD70(__int64 a1, unsigned __int64 a2)
{
  unsigned int v5; // esi
  HKEY v6; // rcx
  BYTE Data[8]; // [rsp+30h] [rbp-18h] BYREF

  if ( !*(_DWORD *)(a1 + 56) )
    return 2147500037LL;
  v5 = -2147024809;
  if ( a2 >= 0x100000 && a2 <= sub_1804BC370(a1) )
  {
    sub_1804BBF0C(a1);
    if ( a2 < *(_QWORD *)(a1 + 88) )
    {
      v6 = *(HKEY *)(a1 + 72);
      *(_DWORD *)Data = 1;
      RegSetValueExW(v6, L"NeedToPurge", 0, 4u, Data, 4u);
    }
    *(_QWORD *)(a1 + 88) = a2;
    sub_1804BCFE4(a1, (unsigned int)(a2 >> 20), L"MaxCapacity");
    return 0;
  }
  return v5;
}
