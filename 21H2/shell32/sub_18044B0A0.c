/*
 * XREFs of sub_18044B0A0 @ 0x18044B0A0
 * Callers:
 *     sub_18044B11C @ 0x18044B11C (sub_18044B11C.c)
 *     sub_18044B590 @ 0x18044B590 (sub_18044B590.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 */

__int64 __fastcall sub_18044B0A0(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rbx
  char *v5; // rdi
  void *v7; // [rsp+20h] [rbp-18h]

  v3 = 0LL;
  if ( a2 )
  {
    v5 = (char *)(a1 + 56);
    if ( *(_QWORD *)(a1 + 56)
      || (int)sub_180013534(
                hInstance,
                50127LL,
                a3,
                (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
                v7,
                v5) >= 0 )
    {
      return sub_180025884((__int64)hInstance, (__int64)L"%1\n\n%2", a2, *(_QWORD *)v5);
    }
  }
  return v3;
}
