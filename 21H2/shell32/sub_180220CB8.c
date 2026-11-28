/*
 * XREFs of sub_180220CB8 @ 0x180220CB8
 * Callers:
 *     sub_1802118D0 @ 0x1802118D0 (sub_1802118D0.c)
 *     sub_180220C2C @ 0x180220C2C (sub_180220C2C.c)
 * Callees:
 *     sub_180217AC8 @ 0x180217AC8 (sub_180217AC8.c)
 *     sub_180219A60 @ 0x180219A60 (sub_180219A60.c)
 *     sub_180532D48 @ 0x180532D48 (sub_180532D48.c)
 */

__int64 __fastcall sub_180220CB8(__int64 a1, const ITEMIDLIST *a2, int a3)
{
  ITEMIDLIST *v3; // rbx
  int v4; // edi
  int v5; // esi
  ITEMIDLIST *v6; // rbp
  int v8; // eax
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v4 = a3 | 0x280104;
  pv = 0LL;
  v5 = 0;
  v6 = (ITEMIDLIST *)a2;
  if ( *(_QWORD *)(a1 + 1104) )
  {
    v8 = sub_180217AC8(a1, a2, (const ITEMIDLIST *)&pv);
    v3 = (ITEMIDLIST *)pv;
    v5 = v8;
  }
  else
  {
    if ( !(unsigned int)sub_180532D48(*(_QWORD *)(a1 + 144), 0LL) )
    {
LABEL_8:
      v5 = sub_180219A60(a1, v6, v4);
      goto LABEL_9;
    }
    v4 |= 0x100000u;
  }
  if ( v5 >= 0 )
  {
    if ( v3 )
      v6 = v3;
    goto LABEL_8;
  }
LABEL_9:
  CoTaskMemFree(v3);
  return (unsigned int)v5;
}
