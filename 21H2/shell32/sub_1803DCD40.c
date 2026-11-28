/*
 * XREFs of sub_1803DCD40 @ 0x1803DCD40
 * Callers:
 *     sub_1803DB9F0 @ 0x1803DB9F0 (sub_1803DB9F0.c)
 *     sub_1803DCE48 @ 0x1803DCE48 (sub_1803DCE48.c)
 *     sub_1803DD034 @ 0x1803DD034 (sub_1803DD034.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803DC2D0 @ 0x1803DC2D0 (sub_1803DC2D0.c)
 */

__int64 __fastcall sub_1803DCD40(__int64 a1, __int64 a2, char *a3)
{
  __int64 result; // rax
  WCHAR SubKey[16]; // [rsp+20h] [rbp-48h] BYREF

  memset(a3, 0, 0x192uLL);
  if ( *(_DWORD *)a2 )
  {
    if ( (unsigned int)(*(_DWORD *)(a2 + 8) - 2) > 0x7FFFFFFD )
    {
      return 1LL;
    }
    else if ( !*(_QWORD *)(a1 + 144)
           || (int)sub_180093F10((char *)SubKey, 15LL, (const char *)L"%d") < 0
           || (result = sub_1803DC2D0(*(HKEY *)(a1 + 144), SubKey, a3), (int)result < 0) )
    {
      result = sub_180092E30(a3, 100LL, a1 + 56);
      if ( (int)result >= 0 )
        return sub_180093F10(a3 + 200, 100LL, (const char *)L"Prop%d", *(unsigned int *)(a2 + 8));
    }
  }
  else
  {
    result = sub_180092E30(a3, 100LL, a1 + 56);
    if ( (int)result >= 0 )
      return sub_180092E30((_WORD *)a3 + 100, 100LL, *(_QWORD *)(a2 + 8));
  }
  return result;
}
