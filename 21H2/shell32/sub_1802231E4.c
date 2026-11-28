/*
 * XREFs of sub_1802231E4 @ 0x1802231E4
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_18021EAC4 @ 0x18021EAC4 (sub_18021EAC4.c)
 *     sub_18021ED64 @ 0x18021ED64 (sub_18021ED64.c)
 *     sub_18021F428 @ 0x18021F428 (sub_18021F428.c)
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 *     sub_180222148 @ 0x180222148 (sub_180222148.c)
 *     sub_1802CECDC @ 0x1802CECDC (sub_1802CECDC.c)
 *     sub_180350FA0 @ 0x180350FA0 (sub_180350FA0.c)
 *     sub_1803E8C60 @ 0x1803E8C60 (sub_1803E8C60.c)
 * Callees:
 *     sub_1800BCFC0 @ 0x1800BCFC0 (sub_1800BCFC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802231E4(HMENU hmenu)
{
  int v1; // esi
  int v3; // r14d
  signed int i; // ebx
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  v3 = 1;
  for ( i = GetMenuItemCount(hmenu) - 1; i > 0; --i )
  {
    if ( (unsigned int)sub_1800BCFC0(hmenu, i, &v6) )
    {
      if ( v1 )
      {
        if ( !v6 || v3 )
        {
          DeleteMenu(hmenu, i, 0x400u);
        }
        else
        {
          DeleteMenu(hmenu, i + 1, 0x400u);
          v3 = v6;
        }
      }
      else
      {
        v3 = v6;
        v1 = 1;
      }
    }
    else
    {
      v1 = 0;
    }
  }
  while ( 1 )
  {
    result = sub_1800BCFC0(hmenu, 0, 0LL);
    if ( !(_DWORD)result )
      break;
    DeleteMenu(hmenu, 0, 0x400u);
  }
  return result;
}
