/*
 * XREFs of sub_18035A100 @ 0x18035A100
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020AC44 @ 0x18020AC44 (sub_18020AC44.c)
 *     sub_18035C9E4 @ 0x18035C9E4 (sub_18035C9E4.c)
 *     sub_180531730 @ 0x180531730 (sub_180531730.c)
 */

__int64 __fastcall sub_18035A100(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  sub_18020AC44(*(IUnknown **)(a1 - 8), 12385, a3, a2);
  v5 = sub_180531730(a2, &pv);
  if ( v5 >= 0 )
  {
    v5 = sub_18035C9E4(v4, pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
