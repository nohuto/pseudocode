/*
 * XREFs of ?_ProcessResult@CSharePointView@@AAEJPBDPAGH1H@Z @ 0x69C1E8E3
 * Callers:
 *     ?Initialize@CSharePointView@@QAEJPBG@Z @ 0x69C1CC4F (-Initialize@CSharePointView@@QAEJPBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_GetNextToken@CSharePointView@@AAEHPAPBDPAKPAGH@Z @ 0x69C1DF56 (-_GetNextToken@CSharePointView@@AAEHPAPBDPAKPAGH@Z.c)
 */

int __thiscall CSharePointView::_ProcessResult(
        CSharePointView *this,
        PCSTR psz2,
        unsigned __int16 *a3,
        int a4,
        unsigned __int16 *a5,
        int a6)
{
  BOOL v6; // ecx
  int v7; // esi
  char *v8; // edi
  unsigned int v10; // [esp+0h] [ebp-101Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-1018h]
  unsigned int v13; // [esp+10h] [ebp-100Ch] BYREF
  PCSTR v14; // [esp+14h] [ebp-1008h] BYREF
  WCHAR WideCharStr[2048]; // [esp+18h] [ebp-1004h] BYREF

  v13 = (unsigned int)a3;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF_(
      10,
      (int)WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  *a3 = 0;
  *a5 = 0;
  if ( StrCmpNA("<html><head><title>vermeer RPC packet</title></head>\n<body>\n", psz2, 60) )
  {
    v7 = -2147467259;
  }
  else
  {
    v7 = 0;
    v8 = (char *)v13;
    v14 = psz2 + 60;
    while ( CSharePointView::_GetNextToken((CSharePointView *)v6, &v14, &v13, WideCharStr, v6) )
    {
      if ( v13 != 1 )
      {
        if ( v13 == 2 )
        {
          if ( WideCharStr[0] == 47 && WideCharStr[1] )
            v7 = StringCchCopyW(260, v8, WideCharStr, v10, v11);
        }
        else
        {
          if ( v13 != 3 )
          {
            v7 = -2147418113;
            goto LABEL_20;
          }
          v7 = StringCchCopyW(260, (char *)a5, WideCharStr, v10, v11);
          if ( v7 < 0 )
            goto LABEL_20;
          v6 = *a5 == 0;
          *((_DWORD *)this + 432) = v6;
        }
      }
      if ( v7 < 0 )
        goto LABEL_20;
    }
    v7 = StrCmpNA("</body>\n</html>", v14, 15) != 0 ? 0x80004005 : 0;
  }
LABEL_20:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF_d(
      11,
      (int)WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v7);
  return v7;
}
