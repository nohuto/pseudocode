/*
 * XREFs of sub_18052BF50 @ 0x18052BF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18052BC6C @ 0x18052BC6C (sub_18052BC6C.c)
 */

__int64 __fastcall sub_18052BF50(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        IUnknown *a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *v9; // rdx
  int v10; // ecx
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF

  v9 = (_QWORD *)(a1 + 24);
  v10 = *(_DWORD *)(a1 + 20);
  v12 = xmmword_1806349A8;
  return sub_18052BC6C(v10, v9, a2, a4, a6, &v12, a7, a8);
}
