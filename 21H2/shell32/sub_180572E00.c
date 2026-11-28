/*
 * XREFs of sub_180572E00 @ 0x180572E00
 * Callers:
 *     sub_18056E4B0 @ 0x18056E4B0 (sub_18056E4B0.c)
 *     sub_180570270 @ 0x180570270 (sub_180570270.c)
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 * Callees:
 *     sub_18004E900 @ 0x18004E900 (sub_18004E900.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18056A27C @ 0x18056A27C (sub_18056A27C.c)
 *     sub_18056F250 @ 0x18056F250 (sub_18056F250.c)
 *     sub_180572670 @ 0x180572670 (sub_180572670.c)
 */

HWND __fastcall sub_180572E00(__int64 a1)
{
  HWND result; // rax
  HWND v3; // rcx
  HWND v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  tagRECT rc2; // [rsp+40h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-28h] BYREF

  result = *(HWND *)(a1 + 416);
  *((_DWORD *)result + 84) |= 0x80000u;
  if ( (*(_BYTE *)(a1 + 512) & 1) == 0 && (*(_BYTE *)(a1 + 368) & 2) != 0 && (*(_DWORD *)(a1 + 496) & 0x100) == 0 )
  {
    v3 = *(HWND *)(a1 + 232);
    if ( !v3 )
      v3 = *(HWND *)(a1 + 240);
    result = GetParent(v3);
    v4 = result;
    if ( result )
    {
      result = GetDesktopWindow();
      if ( result != v4 )
      {
        Rect = 0LL;
        rc2 = 0LL;
        GetClientRect(v4, &Rect);
        sub_18004E900(*(_QWORD *)(a1 + 416));
        GetClientRect(v4, &rc2);
        if ( (*(_DWORD *)(a1 + 424) & 0x80000) == 0 && EqualRect(&Rect, &rc2) )
          sub_18056F250(a1 + 376);
        result = *(HWND *)(a1 + 416);
        if ( ((_BYTE)result[84] & 0x10) != 0 )
        {
          v7 = *((_QWORD *)result + 29);
          if ( v7 )
          {
            sub_18056A27C(v7, 0xFFFFFFFF, v5, v6);
            result = (HWND)IUnknown_QueryServiceExec(
                             *(_QWORD *)(*(_QWORD *)(a1 + 416) + 312LL),
                             &SID_SMenuBandChild,
                             &stru_18061A678,
                             23LL,
                             0,
                             0LL,
                             0LL);
          }
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 424) & 0x1000) != 0 )
      return (HWND)sub_180572670(a1);
  }
  return result;
}
