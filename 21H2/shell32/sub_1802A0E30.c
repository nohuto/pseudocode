/*
 * XREFs of sub_1802A0E30 @ 0x1802A0E30
 * Callers:
 *     sub_1800ABD30 @ 0x1800ABD30 (sub_1800ABD30.c)
 *     sub_1802A0618 @ 0x1802A0618 (sub_1802A0618.c)
 * Callees:
 *     sub_18009A584 @ 0x18009A584 (sub_18009A584.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 *     sub_1802A2270 @ 0x1802A2270 (sub_1802A2270.c)
 */

UINT_PTR __fastcall sub_1802A0E30(__int64 a1)
{
  UINT_PTR v1; // rbx
  UINT_PTR result; // rax
  HWND v3; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(unsigned int *)(a1 + 168);
  if ( (_DWORD)v1 == -1 )
  {
    sub_1801DDB74(
      (int)retaddr,
      4652,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp");
    __debugbreak();
  }
  result = *(_QWORD *)(a1 + 192) - 1LL;
  if ( result <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( *(_DWORD *)(a1 + 176) )
    {
      return sub_1802A2270(a1 + 32);
    }
    else
    {
      v3 = (HWND)sub_18009A584(0);
      return SetTimer(v3, v1, 0x7D0u, 0LL);
    }
  }
  return result;
}
