/*
 * XREFs of ?Initialize@CSharePointView@@QAEJPBG@Z @ 0x69C1CC4F
 * Callers:
 *     _CreateSharePointView@12 @ 0x69C1F101 (_CreateSharePointView@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     ?_ProcessResult@CSharePointView@@AAEJPBDPAGH1H@Z @ 0x69C1E8E3 (-_ProcessResult@CSharePointView@@AAEJPBDPAGH1H@Z.c)
 *     ?BuildDavSendBufferAndPost@@YGJPAXPBG1PAEK@Z @ 0x69D0F33D (-BuildDavSendBufferAndPost@@YGJPAXPBG1PAEK@Z.c)
 *     ?BuildDavVerifySendBufferAndPost@@YGJPAXPBG1UURL_COMPONENTSW@@@Z @ 0x69D0F678 (-BuildDavVerifySendBufferAndPost@@YGJPAXPBG1UURL_COMPONENTSW@@@Z.c)
 */

int __thiscall CSharePointView::Initialize(CSharePointView *this, const unsigned __int16 *lpFileName)
{
  signed int HTTPFromUNCPath; // eax
  int v4; // edi
  bool v5; // sf
  signed int LastError; // eax
  signed int v7; // eax
  _UNKNOWN **v8; // eax
  _BYTE v10[68]; // [esp-3Ch] [ebp-30B4h] BYREF
  HANDLE hObject; // [esp+10h] [ebp-3068h]
  DWORD Size; // [esp+14h] [ebp-3064h] BYREF
  int v13; // [esp+18h] [ebp-3060h] BYREF
  IInternetSecurityManager *ppSM; // [esp+1Ch] [ebp-305Ch] BYREF
  WCHAR Url[2084]; // [esp+20h] [ebp-3058h] BYREF
  _BYTE v16[4096]; // [esp+1068h] [ebp-2010h] BYREF
  _BYTE InputBuffer[84]; // [esp+2068h] [ebp-1010h] BYREF
  int v18; // [esp+20BCh] [ebp-FBCh]
  char v19[4008]; // [esp+20C0h] [ebp-FB8h] BYREF
  int v20; // [esp+3074h] [ebp-4h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF_S(
      12,
      (int)WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      lpFileName);
  hObject = CreateFileW(lpFileName, 0x80000000, 1u, 0, 3u, 0x2000000u, 0);
  if ( hObject != (HANDLE)-1 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(
        13,
        (int)WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5));
    Size = 2084;
    HTTPFromUNCPath = DavGetHTTPFromUNCPath(lpFileName, Url, &Size);
    v4 = HTTPFromUNCPath;
    v5 = HTTPFromUNCPath < 0;
    if ( HTTPFromUNCPath > 0 )
    {
      v4 = (unsigned __int16)HTTPFromUNCPath | 0x80070000;
      v5 = 1;
    }
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_41;
      *(_DWORD *)&v10[56] = v4;
      *(_DWORD *)&v10[52] = lpFileName;
      *(_DWORD *)&v10[48] = *((_DWORD *)WPP_GLOBAL_Control + 5);
      *(_DWORD *)&v10[44] = *((_DWORD *)WPP_GLOBAL_Control + 4);
      *(_DWORD *)&v10[40] = 18;
    }
    else
    {
      *(_DWORD *)&v10[56] = 4096;
      memset(v16, 0, *(size_t *)&v10[56]);
      *((_DWORD *)this + 15) = 32;
      *((_DWORD *)this + 18) = 256;
      *((_DWORD *)this + 14) = (char *)this + 112;
      *((_DWORD *)this + 13) = 60;
      *(_DWORD *)&v10[56] = (char *)this + 52;
      *((_DWORD *)this + 17) = (char *)this + 176;
      *(_DWORD *)&v10[52] = 0x10000000;
      *((_DWORD *)this + 24) = v16;
      *(_DWORD *)&v10[48] = 0;
      *(_DWORD *)&v10[44] = Url;
      *((_DWORD *)this + 25) = 2048;
      if ( InternetCrackUrlW(
             *(LPCWSTR *)&v10[44],
             *(DWORD *)&v10[48],
             *(DWORD *)&v10[52],
             *(LPURL_COMPONENTSW *)&v10[56]) )
      {
        *((_DWORD *)this + 24) = 0;
        *((_DWORD *)this + 25) = 0;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_(
            14,
            (int)WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5));
        *(_DWORD *)&v10[56] = 4096;
        memset(InputBuffer, 0, *(size_t *)&v10[56]);
        v4 = BuildDavSendBufferAndPost(
               v16,
               InputBuffer,
               *(const unsigned __int16 **)&v10[56],
               *(unsigned __int8 **)&v10[60],
               *(unsigned int *)&v10[64]);
        if ( v4 >= 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_(
              15,
              (int)WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5));
          v4 = CSharePointView::_ProcessResult(
                 this,
                 &v19[v18],
                 (unsigned __int16 *)this + 344,
                 (int)this + 1208,
                 (unsigned __int16 *)this + 604,
                 (int)this + 1208);
          if ( v4 >= 0 )
          {
            qmemcpy(v10, (char *)this + 52, 0x3Cu);
            v4 = BuildDavVerifySendBufferAndPost(
                   (char *)this + 1208,
                   *(const unsigned __int16 **)v10,
                   *(const unsigned __int16 **)&v10[4],
                   *(struct URL_COMPONENTSW *)&v10[8]);
            if ( v4 >= 0 )
            {
              ppSM = 0;
              v20 = 0;
              v4 = CoInternetCreateSecurityManager(0, &ppSM, 0);
              if ( v4 >= 0 )
              {
                v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IInternetSecurityManager *__hidden, LPCWSTR, DWORD *, DWORD), IInternetSecurityManager *, WCHAR *, int *, _DWORD))ppSM->MapUrlToZone)(
                       ppSM->MapUrlToZone,
                       ppSM,
                       Url,
                       &v13,
                       0);
                if ( v4 >= 0 )
                {
                  if ( v13 == 1 || (v4 = -2147023600, v13 == 2) )
                    v4 = 0;
                }
              }
              v20 = 1;
              if ( ppSM )
                ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IInternetSecurityManager *))ppSM->Release)(
                  ppSM->Release,
                  ppSM);
              v20 = -1;
            }
          }
          goto LABEL_41;
        }
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        {
LABEL_41:
          CloseHandle(hObject);
          goto LABEL_47;
        }
        *(_DWORD *)&v10[56] = v4;
        *(_DWORD *)&v10[52] = lpFileName;
        *(_DWORD *)&v10[48] = *((_DWORD *)WPP_GLOBAL_Control + 5);
        *(_DWORD *)&v10[44] = *((_DWORD *)WPP_GLOBAL_Control + 4);
        *(_DWORD *)&v10[40] = 16;
      }
      else
      {
        LastError = GetLastError();
        v4 = LastError;
        if ( LastError > 0 )
          v4 = (unsigned __int16)LastError | 0x80070000;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_41;
        *(_DWORD *)&v10[56] = v4;
        *(_DWORD *)&v10[52] = Url;
        *(_DWORD *)&v10[48] = *((_DWORD *)WPP_GLOBAL_Control + 5);
        *(_DWORD *)&v10[44] = *((_DWORD *)WPP_GLOBAL_Control + 4);
        *(_DWORD *)&v10[40] = 17;
      }
    }
    WPP_SF_Sd(
      *(int *)&v10[40],
      (int)WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids,
      *(int *)&v10[44],
      *(int *)&v10[48],
      *(const unsigned __int16 **)&v10[52],
      v10[56]);
    goto LABEL_41;
  }
  v7 = GetLastError();
  v4 = v7;
  if ( v7 > 0 )
    v4 = (unsigned __int16)v7 | 0x80070000;
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
LABEL_48:
      if ( v8 != &WPP_GLOBAL_Control && ((_BYTE)v8[7] & 0x20) != 0 )
        WPP_SF_d(20, (int)WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids, (int)v8[4], (int)v8[5], v4);
      return v4;
    }
    WPP_SF_Sd(
      19,
      (int)WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      lpFileName,
      v4);
LABEL_47:
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_48;
  }
  return v4;
}
