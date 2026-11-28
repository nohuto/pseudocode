/*
 * XREFs of sub_18035329C @ 0x18035329C
 * Callers:
 *     sub_180358340 @ 0x180358340 (sub_180358340.c)
 * Callees:
 *     sub_180012FF4 @ 0x180012FF4 (sub_180012FF4.c)
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_180354C5C @ 0x180354C5C (sub_180354C5C.c)
 *     sub_180355A40 @ 0x180355A40 (sub_180355A40.c)
 *     sub_180355ABC @ 0x180355ABC (sub_180355ABC.c)
 *     sub_180355D70 @ 0x180355D70 (sub_180355D70.c)
 *     sub_180355E80 @ 0x180355E80 (sub_180355E80.c)
 *     sub_180355F74 @ 0x180355F74 (sub_180355F74.c)
 *     sub_180356068 @ 0x180356068 (sub_180356068.c)
 *     sub_180356188 @ 0x180356188 (sub_180356188.c)
 *     sub_180356F84 @ 0x180356F84 (sub_180356F84.c)
 *     sub_1804288D4 @ 0x1804288D4 (sub_1804288D4.c)
 *     sub_180429098 @ 0x180429098 (sub_180429098.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall sub_18035329C(__int64 a1, HWND a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v10; // r8d
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64, __int64); // rbx
  __int64 v14; // r8
  unsigned int v15; // [rsp+38h] [rbp-20h]

  v11 = 0LL;
  if ( (unsigned int)sub_1804288D4() )
    return a6;
  if ( a3 > 0x104 )
  {
    if ( a3 > 0x286 )
    {
      if ( a3 < 0x290 )
        goto LABEL_16;
      if ( a3 > 0x291 )
      {
        if ( a3 != 772 )
        {
          if ( a3 == 794 )
          {
            sub_180356188(a1, a2);
            goto LABEL_16;
          }
          if ( a3 != 1108 || !SendMessageW(*(HWND *)(a1 + 352), 0x455u, 0LL, 0LL) )
          {
LABEL_16:
            if ( IsWindow(a2) )
              return (LRESULT)sub_180069978((__int64)a2, a3, a4, a5);
            return a6;
          }
          return sub_180356F84(a1, (_DWORD)a2, a3, a4, a5);
        }
LABEL_56:
        if ( !(unsigned int)SendMessageW(*(HWND *)(a1 + 352), 0xC6u, 0LL, 0LL) )
          goto LABEL_16;
        return sub_180356F84(a1, (_DWORD)a2, a3, a4, a5);
      }
    }
    else if ( a3 < 0x281 )
    {
      if ( a3 < 0x10D )
        goto LABEL_16;
      if ( a3 > 0x10E )
      {
        if ( a3 == 512 )
        {
          sub_180355E80(a1);
        }
        else if ( a3 > 0x200
               && (a3 <= 0x206 || a3 - 523 <= 1)
               && (unsigned int)sub_180355D70(a1, a3, v10, (unsigned __int16)a5, WORD1(a5)) )
        {
          return 0LL;
        }
        goto LABEL_16;
      }
    }
    return sub_180355A40(a1, (_DWORD)a2, a3, a4, a5);
  }
  if ( a3 == 260 )
  {
    if ( a4 == 8 && (a5 & 0x20000000) != 0 && (unsigned int)SendMessageW(*(HWND *)(a1 + 352), 0xC6u, 0LL, 0LL) )
      return sub_180356F84(a1, (_DWORD)a2, 260, 8, a5);
    goto LABEL_16;
  }
  if ( a3 <= 0x31 )
  {
    switch ( a3 )
    {
      case 0x31u:
        return sub_180012FF4(a1);
      case 2u:
        sub_180354C5C(a1);
        *(_DWORD *)(a1 + 96) = SendMessageW(*(HWND *)(a1 + 352), 0xB8u, 0LL, 0LL);
        sub_180074B58((__int64)a2, (__int64)sub_180358340, 256LL);
        *(_QWORD *)(a1 + 352) = 0LL;
        goto LABEL_16;
      case 5u:
        sub_180355F74(a1, a2);
        goto LABEL_16;
      case 7u:
        if ( (*(_BYTE *)(a1 + 704) & 8) != 0 )
          goto LABEL_16;
        v14 = 1LL;
        break;
      case 8u:
        if ( (*(_BYTE *)(a1 + 704) & 8) != 0 || a4 == *(_QWORD *)(a1 + 344) )
          goto LABEL_16;
        v14 = 0LL;
        break;
      case 0x30u:
        v15 = SendMessageW(a2, 0xB8u, 0LL, 0LL);
        sub_180429098(a1, a4);
        sub_180356068(a1);
        v12 = sub_180069978((__int64)a2, 0x30u, a4, a5);
        SendMessageW(a2, 0xB9u, v15, 0LL);
        return (LRESULT)v12;
      default:
        goto LABEL_16;
    }
    IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), a1 + 24, v14);
    goto LABEL_16;
  }
  switch ( a3 )
  {
    case 0x87u:
      return 4LL;
    case 0xC7u:
      goto LABEL_56;
    case 0x100u:
      return sub_180355ABC(a1, (unsigned int)a4, a5);
  }
  if ( a3 != 258 )
    goto LABEL_16;
  if ( a4 != 9 && a4 != 13 )
    return (LRESULT)sub_180069978(*(_QWORD *)(a1 + 352), 0x102u, a4, a5);
  return v11;
}
