/*
 * XREFs of sub_18036AE10 @ 0x18036AE10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18036AE10(__int64 a1, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v5 = sub_1800164B0(
         (__int64)hInstance,
         (unsigned int)(*((_DWORD *)&unk_1805F9730 + 10 * *(int *)(a1 + 12)) + 64),
         (__int64)&hMem);
  if ( v5 >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)hMem + v6) );
    v5 = sub_180086AE0(v4, v3, (const WCHAR *)hMem, v6, v8, a2);
    LocalFree(hMem);
  }
  return (unsigned int)v5;
}
