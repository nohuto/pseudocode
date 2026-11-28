/*
 * XREFs of sub_1803F0EC4 @ 0x1803F0EC4
 * Callers:
 *     sub_1803F12E4 @ 0x1803F12E4 (sub_1803F12E4.c)
 * Callees:
 *     sub_1803F11F4 @ 0x1803F11F4 (sub_1803F11F4.c)
 */

__int64 __fastcall sub_1803F0EC4(__int64 a1, const CHAR *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  int v5; // eax
  __int64 result; // rax

  if ( a2 && *(_DWORD *)(a1 + 128) < 0x10u && (int)sub_1803F11F4(a2) >= 0 )
  {
    LODWORD(v3) = *(_DWORD *)(a1 + 128);
    v4 = 0LL;
    if ( !(_DWORD)v3 )
    {
LABEL_7:
      result = 1LL;
      *(_DWORD *)(a1 + 128) = v3 + 1;
      return result;
    }
    while ( 1 )
    {
      v5 = StrCmpW(*(PCWSTR *)(a1 + 8 * v4), *(PCWSTR *)(a1 + 8LL * (unsigned int)v3));
      v3 = *(unsigned int *)(a1 + 128);
      if ( !v5 )
        break;
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= (unsigned int)v3 )
        goto LABEL_7;
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 8 * v3));
  }
  return 0LL;
}
