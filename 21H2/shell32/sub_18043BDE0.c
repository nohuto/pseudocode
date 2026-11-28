/*
 * XREFs of sub_18043BDE0 @ 0x18043BDE0
 * Callers:
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     sub_18043D3E0 @ 0x18043D3E0 (sub_18043D3E0.c)
 */

__int64 __fastcall sub_18043BDE0(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, char *a5, _DWORD *a6, __int64 *a7)
{
  __int64 result; // rax
  __int64 v12; // rcx
  int v13; // ecx

  result = sub_18007DF00((__int64)a1);
  if ( (_BYTE)result )
  {
    sub_18007DF24(v12, (void (*)(void))sub_180110F60);
    LOBYTE(v13) = *a5;
    return sub_18043D3E0(v13, *a1, *a2, *a3, *a4, *a5, *a6, *a7);
  }
  return result;
}
