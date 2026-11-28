/*
 * XREFs of sub_18049C810 @ 0x18049C810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     sub_18008B4AC @ 0x18008B4AC (sub_18008B4AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E0BF4 @ 0x1801E0BF4 (sub_1801E0BF4.c)
 *     sub_18049A538 @ 0x18049A538 (sub_18049A538.c)
 *     sub_18049B150 @ 0x18049B150 (sub_18049B150.c)
 */

__int64 __fastcall sub_18049C810(__int64 a1, int a2, const ITEMIDLIST *a3, ITEMIDLIST **a4)
{
  ITEMIDLIST *v4; // rbx
  __int64 v6; // rax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  ITEMIDLIST *v9; // [rsp+28h] [rbp-20h] BYREF

  v4 = (ITEMIDLIST *)a3;
  v9 = (ITEMIDLIST *)a3;
  if ( a2 )
  {
    v6 = sub_18008A528(a3, -1091633123);
    if ( v6 )
    {
      *(_DWORD *)(v6 + 4) = -1091633152;
      sub_1801E0BF4(v4);
    }
    if ( (int)sub_18008B4AC(v4, &v8) < 0 )
    {
      sub_18049A538(v4, &v9, 0);
      v4 = v9;
    }
  }
  return sub_18049B150(v4, a4);
}
