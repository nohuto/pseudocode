/*
 * XREFs of sub_18050E568 @ 0x18050E568
 * Callers:
 *     sub_18050E600 @ 0x18050E600 (sub_18050E600.c)
 * Callees:
 *     sub_18050E6CC @ 0x18050E6CC (sub_18050E6CC.c)
 *     sub_18050E8AC @ 0x18050E8AC (sub_18050E8AC.c)
 *     sub_18050EA08 @ 0x18050EA08 (sub_18050EA08.c)
 */

__int64 __fastcall sub_18050E568(HWND *a1, HWND a2, int a3, int a4, __int64 a5)
{
  unsigned int v5; // r10d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d

  v5 = 0;
  v7 = a3 - 2;
  if ( !v7 )
  {
    if ( *a1 )
      *a1 = 0LL;
    return 1;
  }
  v8 = v7 - 76;
  if ( v8 )
  {
    v9 = v8 - 194;
    if ( !v9 )
    {
      *a1 = a2;
      sub_18050E6CC();
      SetFocus(a2);
      return 1;
    }
    if ( v9 == 1 && !HIWORD(a4) )
    {
      sub_18050EA08(a1, (unsigned __int16)a4);
      return 1;
    }
  }
  else if ( *(_DWORD *)(a5 + 16) == -202 )
  {
    if ( *a1 )
      sub_18050E8AC();
    return 1;
  }
  return v5;
}
