/*
 * XREFs of sub_18024570C @ 0x18024570C
 * Callers:
 *     sub_1802454AC @ 0x1802454AC (sub_1802454AC.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 */

__int64 __fastcall sub_18024570C(__int64 a1)
{
  char *v2; // rbx
  int v3; // eax
  unsigned __int16 v4; // r8
  unsigned int v5; // edx
  HMODULE v6; // rcx
  __int64 v7; // rdx
  void *v9; // [rsp+20h] [rbp-18h]

  v2 = (char *)(a1 + 200);
  v3 = StrCmpICW((LPCWSTR)(a1 + 136), L"UDF");
  v5 = 0;
  if ( v3 )
  {
    *(_QWORD *)v2 = 0LL;
    return v5;
  }
  switch ( *(_WORD *)(a1 + 2) )
  {
    case 0x102:
      v7 = 12645LL;
      break;
    case 0x150:
      v7 = 12646LL;
      break;
    case 0x201:
      v7 = 12648LL;
      break;
    default:
      v6 = hInstance;
      if ( *(_WORD *)(a1 + 2) == 592 )
        v7 = 12649LL;
      else
        v7 = 12642LL;
      return (unsigned int)sub_180013534(
                             v6,
                             v7,
                             v4,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
                             v9,
                             v2);
  }
  v6 = hInstance;
  return (unsigned int)sub_180013534(v6, v7, v4, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000, v9, v2);
}
