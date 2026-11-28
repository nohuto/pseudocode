/*
 * XREFs of ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18046F798
 * Callers:
 *     CreateSharePointView @ 0x180472850 (CreateSharePointView.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801FAF28 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801FAF90 (WPP_SF_Sd.c)
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x180471CBC (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x1805A9314 (-BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z.c)
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x1805A9694 (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePointView::Initialize(CSharePointView *this, wchar_t *a2)
{
  HANDLE FileW; // r12
  signed int HTTPFromUNCPath; // eax
  int v6; // ebx
  int v7; // r9d
  CPublishedItemsService *v8; // rcx
  unsigned __int16 v9; // dx
  WCHAR *v10; // r9
  signed int LastError; // eax
  signed int v12; // eax
  CPublishedItemsService *v13; // rcx
  ULONG dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  struct URL_COMPONENTSW v17; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Size; // [rsp+B0h] [rbp-50h] BYREF
  int v19; // [rsp+B4h] [rbp-4Ch] BYREF
  IInternetSecurityManager *ppSM; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v21[84]; // [rsp+C0h] [rbp-40h] BYREF
  int v22; // [rsp+114h] [rbp+14h]
  char v23[4008]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v24[2048]; // [rsp+10C0h] [rbp+FC0h] BYREF
  WCHAR Url[2088]; // [rsp+20C0h] [rbp+1FC0h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids, a2);
  }
  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x2000000u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids);
    }
    Size = 2084;
    HTTPFromUNCPath = DavGetHTTPFromUNCPath(a2, Url, &Size);
    v6 = HTTPFromUNCPath;
    if ( HTTPFromUNCPath > 0 )
      v6 = (unsigned __int16)HTTPFromUNCPath | 0x80070000;
    if ( v6 < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
        goto LABEL_26;
      }
      v9 = 18;
    }
    else
    {
      memset_0(v24, 0, sizeof(v24));
      *((_DWORD *)this + 24) = 104;
      *((_QWORD *)this + 13) = (char *)this + 200;
      *((_DWORD *)this + 28) = 32;
      *((_QWORD *)this + 15) = (char *)this + 264;
      *((_DWORD *)this + 32) = 256;
      *((_QWORD *)this + 21) = v24;
      *((_DWORD *)this + 44) = 2048;
      if ( !InternetCrackUrlW(Url, 0, 0x10000000u, (LPURL_COMPONENTSW)((char *)this + 96)) )
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
          v6 = (unsigned __int16)LastError | 0x80070000;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        {
          goto LABEL_26;
        }
        v9 = 17;
        v10 = Url;
        goto LABEL_36;
      }
      *((_QWORD *)this + 21) = 0LL;
      *((_DWORD *)this + 44) = 0;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids);
      }
      memset_0(v21, 0, 0x1000uLL);
      v6 = BuildDavSendBufferAndPost(FileW, a2, v24, (struct _DAV_HTTP_SEND_BUFFER *)v21, dwCreationDisposition);
      if ( v6 >= 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids);
        }
        v6 = CSharePointView::_ProcessResult(
               this,
               &v23[v22],
               (unsigned __int16 *)this + 388,
               v7,
               (unsigned __int16 *)this + 648,
               dwFlagsAndAttributes);
        if ( v6 >= 0 )
        {
          v17 = *(struct URL_COMPONENTSW *)((char *)this + 96);
          v6 = BuildDavVerifySendBufferAndPost(
                 FileW,
                 (const unsigned __int16 *)this + 388,
                 (const unsigned __int16 *)this + 648,
                 &v17);
          if ( v6 >= 0 )
          {
            ppSM = 0LL;
            v6 = CoInternetCreateSecurityManager(0LL, &ppSM, 0);
            if ( v6 >= 0 )
            {
              v6 = ((__int64 (__fastcall *)(IInternetSecurityManager *, WCHAR *, int *, _QWORD))ppSM->lpVtbl[1].Release)(
                     ppSM,
                     Url,
                     &v19,
                     0LL);
              if ( v6 >= 0 )
                v6 = (unsigned int)(v19 - 1) > 1 ? 0x80070510 : 0;
            }
            if ( ppSM )
              ((void (__fastcall *)(IInternetSecurityManager *))ppSM->lpVtbl->Release)(ppSM);
          }
        }
        goto LABEL_26;
      }
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_26:
        CloseHandle(FileW);
        goto LABEL_45;
      }
      v9 = 16;
    }
    v10 = a2;
LABEL_36:
    WPP_SF_Sd(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids, v10);
    goto LABEL_26;
  }
  v12 = GetLastError();
  v6 = v12;
  if ( v12 > 0 )
    v6 = (unsigned __int16)v12 | 0x80070000;
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
LABEL_46:
      if ( v13 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 )
        WPP_SF_d(*((_QWORD *)v13 + 2), 0x14u, (__int64)&WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids, v6);
      return (unsigned int)v6;
    }
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_be12aa07732d3260ce84fd2462b5349a_Traceguids, a2);
LABEL_45:
    v13 = WPP_GLOBAL_Control;
    goto LABEL_46;
  }
  return (unsigned int)v6;
}
