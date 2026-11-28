/*
 * XREFs of sub_1801E2434 @ 0x1801E2434
 * Callers:
 *     sub_1801E43B0 @ 0x1801E43B0 (sub_1801E43B0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

__int64 __fastcall sub_1801E2434(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax
  void *v4; // rcx

  *(_QWORD *)a1 = off_1805D5BE8;
  *(_QWORD *)(a1 + 8) = off_1805D5BA0;
  v2 = *(void **)(a1 + 72);
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  SysFreeString(*(BSTR *)(a1 + 24));
  SysFreeString(*(BSTR *)(a1 + 32));
  result = sub_180034C18((__int64 *)(a1 + 64));
  v4 = *(void **)(a1 + 72);
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 72) = 0LL;
    result = sub_180054C10(0LL);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  return result;
}
