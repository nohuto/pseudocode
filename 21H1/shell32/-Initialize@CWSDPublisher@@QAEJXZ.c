/*
 * XREFs of ?Initialize@CWSDPublisher@@QAEJXZ @ 0x69B8BA86
 * Callers:
 *     _CWSDPublisher_CreateInstance@12 @ 0x69B914C0 (_CWSDPublisher_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _SHGetUserDisplayName@8 @ 0x69A66EA0 (_SHGetUserDisplayName@8.c)
 *     ?GetConnectedSid@@YGJPAPAG@Z @ 0x69B4905F (-GetConnectedSid@@YGJPAPAG@Z.c)
 *     _SHGetUserSidStringFallbackForImpersonation@8 @ 0x69CEBF22 (_SHGetUserSidStringFallbackForImpersonation@8.c)
 */

int __thiscall CWSDPublisher::Initialize(CWSDPublisher *this)
{
  int v2; // esi
  signed int v3; // eax
  bool v4; // sf
  _DWORD *v5; // eax
  int v6; // ecx
  signed int LastError; // eax
  bool v8; // sf
  DWORD pcbBuffer; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 271) )
  {
    pcbBuffer = 257;
    if ( GetUserNameW((LPWSTR)this + 12, &pcbBuffer) )
    {
      pcbBuffer = 257;
      v2 = SHGetUserDisplayName((char *)this + 538, &pcbBuffer);
      if ( v2 < 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          v6 = 200;
          goto LABEL_27;
        }
      }
      else
      {
        pcbBuffer = 16;
        if ( GetComputerNameW((LPWSTR)this + 526, &pcbBuffer) )
        {
          v2 = SHGetUserSidStringFallbackForImpersonation();
          if ( v2 < 0 )
          {
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              v6 = 198;
              goto LABEL_27;
            }
          }
          else
          {
            GetConnectedSid((_DWORD *)this + 272);
          }
        }
        else
        {
          LastError = GetLastError();
          v2 = LastError;
          v8 = LastError < 0;
          if ( LastError > 0 )
          {
            v2 = (unsigned __int16)LastError | 0x80070000;
            v8 = 1;
          }
          if ( !v8 )
            v2 = -2147467259;
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            v6 = 199;
            goto LABEL_27;
          }
        }
      }
    }
    else
    {
      v3 = GetLastError();
      v2 = v3;
      v4 = v3 < 0;
      if ( v3 > 0 )
      {
        v2 = (unsigned __int16)v3 | 0x80070000;
        v4 = 1;
      }
      if ( !v4 )
        v2 = -2147467259;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        v6 = 201;
LABEL_27:
        WPP_SF_d(v6, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v5[24], v5[25], v2);
      }
    }
  }
  return v2;
}
