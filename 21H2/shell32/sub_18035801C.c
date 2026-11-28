/*
 * XREFs of sub_18035801C @ 0x18035801C
 * Callers:
 *     sub_180351BA0 @ 0x180351BA0 (sub_180351BA0.c)
 *     sub_1803557D4 @ 0x1803557D4 (sub_1803557D4.c)
 *     sub_180356514 @ 0x180356514 (sub_180356514.c)
 *     sub_180357F5C @ 0x180357F5C (sub_180357F5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180353DF4 @ 0x180353DF4 (sub_180353DF4.c)
 *     sub_180354720 @ 0x180354720 (sub_180354720.c)
 *     sub_18035488C @ 0x18035488C (sub_18035488C.c)
 *     sub_180354D0C @ 0x180354D0C (sub_180354D0C.c)
 *     sub_180355568 @ 0x180355568 (sub_180355568.c)
 *     sub_180356E50 @ 0x180356E50 (sub_180356E50.c)
 *     sub_18035790C @ 0x18035790C (sub_18035790C.c)
 *     sub_180357EB4 @ 0x180357EB4 (sub_180357EB4.c)
 */

void __fastcall sub_18035801C(__int64 a1)
{
  int WindowTextLengthW; // eax
  __int64 v3; // [rsp+20h] [rbp-20h] BYREF
  int v4; // [rsp+28h] [rbp-18h] BYREF
  int v5; // [rsp+2Ch] [rbp-14h]

  if ( *(_QWORD *)(a1 + 640) )
  {
    sub_180357EB4(a1);
    if ( *(char *)(a1 + 704) < 0 )
      goto LABEL_9;
    sub_180353DF4(a1, (LPARAM)&v4);
    if ( v5 == v4 )
    {
      WindowTextLengthW = GetWindowTextLengthW(*(HWND *)(a1 + 352));
      if ( WindowTextLengthW == v5 )
      {
        sub_180354720(a1, v4, &v4);
        if ( v4 == v5 || !(unsigned int)sub_180355568(a1, v4, v5) )
          sub_18035790C(a1);
      }
    }
    if ( *(char *)(a1 + 704) < 0 )
    {
LABEL_9:
      sub_180353DF4(a1, (LPARAM)&v4);
      sub_18035488C(a1, (int *)&v3);
      if ( v5 < (int)v3 || v4 < (int)v3 )
      {
        sub_180354D0C(a1);
      }
      else if ( v4 > (int)v3 || v5 > (int)v3 )
      {
        sub_180356E50(a1);
      }
    }
  }
}
