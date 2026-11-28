/*
 * XREFs of sub_18044F400 @ 0x18044F400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801D8590 @ 0x1801D8590 (sub_1801D8590.c)
 *     sub_1801D8680 @ 0x1801D8680 (sub_1801D8680.c)
 */

__int64 __fastcall sub_18044F400(__int64 a1, int a2, tagPOINT *a3, int a4, tagPOINT *a5)
{
  HWND v6; // rcx
  HWND v7; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  Point = *a3;
  if ( !a2 )
  {
    if ( a4 == 1 )
    {
      ScreenToClient(*(HWND *)(a1 + 800), &Point);
      goto LABEL_17;
    }
    if ( a4 != 2 )
      goto LABEL_17;
    ScreenToClient(*(HWND *)(a1 + 800), &Point);
    v6 = *(HWND *)(a1 + 800);
LABEL_11:
    sub_1801D8590(v6, &Point);
    goto LABEL_17;
  }
  if ( a2 == 1 )
  {
    if ( a4 )
    {
      if ( a4 != 2 )
        goto LABEL_17;
      v6 = *(HWND *)(a1 + 800);
      goto LABEL_11;
    }
    v7 = *(HWND *)(a1 + 800);
LABEL_14:
    ClientToScreen(v7, &Point);
    goto LABEL_17;
  }
  if ( !a4 )
  {
    sub_1801D8680(*(HWND *)(a1 + 800), &Point);
    v7 = *(HWND *)(a1 + 800);
    goto LABEL_14;
  }
  if ( a4 == 1 )
    sub_1801D8680(*(HWND *)(a1 + 800), &Point);
LABEL_17:
  *a5 = Point;
  return 0LL;
}
