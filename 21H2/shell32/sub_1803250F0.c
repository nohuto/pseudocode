/*
 * XREFs of sub_1803250F0 @ 0x1803250F0
 * Callers:
 *     sub_18032F75C @ 0x18032F75C (sub_18032F75C.c)
 *     sub_18032F858 @ 0x18032F858 (sub_18032F858.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180325D88 @ 0x180325D88 (sub_180325D88.c)
 *     sub_180539240 @ 0x180539240 (sub_180539240.c)
 */

__int64 __fastcall sub_1803250F0(__int64 a1, HDC a2, HDC a3, void *a4, HGDIOBJ h, char a6, int a7)
{
  int v7; // ebp
  HGDIOBJ v8; // r14
  void *v9; // rbx
  unsigned int v12; // edi
  char v13; // al
  __int64 v14; // rcx
  void *v15; // rcx
  _BYTE pv[4]; // [rsp+60h] [rbp-68h] BYREF
  int v20; // [rsp+64h] [rbp-64h]
  int cy; // [rsp+68h] [rbp-60h]

  v7 = 1;
  v8 = h;
  v9 = 0LL;
  v12 = -2147467259;
  v13 = a6 ^ 1;
  if ( a6 )
  {
    SelectObject(a3, h);
    v9 = (void *)sub_180325D88(v14, a4);
    v13 = a6 ^ 1;
    if ( v9 )
    {
      v8 = SelectObject(a3, v9);
      v13 = a6 ^ 1;
      if ( v8 )
        v13 = 1;
    }
  }
  if ( v13 )
  {
    v15 = v9;
    if ( !v9 )
      v15 = a4;
    if ( GetObjectW(v15, 32, pv) )
    {
      if ( !a6 || !(unsigned int)sub_180539240(*(_QWORD *)(a1 + 24)) )
        v7 = 0;
      if ( BitBlt(a2, a7 - v7, 0, v20, cy, a3, 0, 0, 0xCC0020u) )
        v12 = 0;
      else
        v12 = sub_1800B4744();
    }
  }
  if ( v9 )
    DeleteObject(v9);
  SelectObject(a3, v8);
  return v12;
}
