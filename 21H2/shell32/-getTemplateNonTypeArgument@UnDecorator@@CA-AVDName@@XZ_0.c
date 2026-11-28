/*
 * XREFs of ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800AB9E0
 * Callers:
 *     sub_1800AB930 @ 0x1800AB930 (sub_1800AB930.c)
 * Callees:
 *     sub_1800ABCD0 @ 0x1800ABCD0 (sub_1800ABCD0.c)
 *     sub_1800ABD30 @ 0x1800ABD30 (sub_1800ABD30.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 *     sub_1801E9A14 @ 0x1801E9A14 (sub_1801E9A14.c)
 *     sub_18023B2A0 @ 0x18023B2A0 (sub_18023B2A0.c)
 *     sub_1802A2270 @ 0x1802A2270 (sub_1802A2270.c)
 *     sub_1802A24DC @ 0x1802A24DC (sub_1802A24DC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UnDecorator::getTemplateNonTypeArgument(__int64 a1)
{
  int v2; // r13d
  int v3; // edi
  HANDLE *v4; // r12
  HANDLE EventW; // rax
  __int64 v6; // rdi
  __int64 v7; // rcx
  _WORD *v8; // rax
  __int64 v9; // r14
  WCHAR *v10; // rax
  WCHAR *v11; // rsi
  __int64 v12; // rdx
  BOOL v13; // r14d
  volatile signed __int32 *v14; // rdi
  __int64 v15; // rcx
  int v16; // eax
  volatile signed __int32 *v17; // [rsp+48h] [rbp-69h]
  HANDLE v18; // [rsp+58h] [rbp-59h]
  char v19; // [rsp+68h] [rbp-49h]
  HWND phwnd; // [rsp+70h] [rbp-41h] BYREF
  _OWORD NotificationFilter[3]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-9h]
  WCHAR *v23; // [rsp+B0h] [rbp-1h] BYREF
  _BYTE FileInformation[40]; // [rsp+B8h] [rbp+7h] BYREF
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = 1;
  *(_BYTE *)(a1 + 2320) = 0;
  *(_BYTE *)(a1 + 2256) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  v3 = sub_1800ABD30(a1 + 32, 1LL);
  if ( v3 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 168) == -1 || (v16 = sub_1802A2270(a1 + 32), v3 = v16, v16 >= 0) )
      v3 = 0;
    else
      sub_1800D1940(
        retaddr,
        4710LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        (unsigned int)v16);
  }
  if ( v3 >= 0 )
  {
    v4 = (HANDLE *)(a1 + 192);
    if ( !GetFileInformationByHandleEx(*(HANDLE *)(a1 + 192), FileBasicInfo, FileInformation, 0x28u)
      || (FileInformation[32] & 0x10) == 0 )
    {
      goto LABEL_42;
    }
    v19 = 1;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *(_QWORD *)(a1 + 112) = EventW;
    if ( EventW )
    {
      *(_QWORD *)(a1 + 2288) = EventW;
      if ( ReadDirectoryChangesW(
             *v4,
             (LPVOID)(a1 + 200),
             0x800u,
             *(_BYTE *)(a1 + 108) != 0,
             *(_DWORD *)(a1 + 184),
             0LL,
             (LPOVERLAPPED)(a1 + 2264),
             0LL) )
      {
        v2 = 0;
        *(_BYTE *)(a1 + 2320) = 1;
        v19 = 0;
      }
      else
      {
        *(_DWORD *)(a1 + 136) = GetLastError();
        *(_QWORD *)(a1 + 2288) = -1LL;
        CloseHandle(*(HANDLE *)(a1 + 112));
        *(_QWORD *)(a1 + 112) = -1LL;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 112) = -1LL;
      *(_DWORD *)(a1 + 136) = GetLastError();
    }
    v18 = *v4;
    v6 = *(_QWORD *)(a1 + 2304);
    if ( !v6 )
    {
      sub_1801DDB74(retaddr, 3244LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
      __debugbreak();
    }
    v7 = 0x7FFFFFFFLL;
    v8 = *(_WORD **)(a1 + 2304);
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = 2 * (((__int64)v8 - v6) >> 1);
    v10 = (WCHAR *)CoTaskMemAlloc(v9 + 2);
    v11 = v10;
    if ( v10 )
    {
      sub_1800ABCD0(v10, v9 + 2, v6, v9);
      v11[(unsigned __int64)v9 / 2] = 0;
    }
    v23 = v11;
    if ( v11 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v11[v12] );
      PathCchStripToRoot(v11, v12 + 1);
      v13 = 0;
      if ( !PathIsRootW(v11) || (int)sub_1800ABE14(v11) < 0 )
        goto LABEL_40;
      v14 = v17;
      if ( (*(unsigned int (__fastcall **)())(*(_QWORD *)v17 + 560LL))() )
      {
        _InterlockedIncrement(v17 + 12);
        if ( (unsigned int)sub_1800ABDEC() )
          v13 = (*(_BYTE *)(*(_QWORD *)(v15 + 576) + 32LL) & 0x40) != 0;
        v14 = v17;
        if ( _InterlockedExchangeAdd(v17 + 12, 0xFFFFFFFF) == 1 )
          (**(void (__fastcall ***)(volatile signed __int32 *, __int64))v17)(v17, 1LL);
      }
      if ( _InterlockedExchangeAdd(v14 + 12, 0xFFFFFFFF) == 1 )
        (**(void (__fastcall ***)(volatile signed __int32 *, __int64))v17)(v17, 1LL);
      if ( !v13 )
      {
LABEL_40:
        phwnd = 0LL;
        IUnknown_GetWindow(*(IUnknown **)(a1 + 144), &phwnd);
        if ( phwnd )
        {
          sub_1802A24DC(a1);
          NotificationFilter[2] = 0LL;
          v22 = 0LL;
          NotificationFilter[0] = 0x600000038uLL;
          NotificationFilter[1] = (unsigned __int64)v18;
          *(_QWORD *)(a1 + 152) = RegisterDeviceNotificationW(phwnd, NotificationFilter, 0);
        }
      }
      CoTaskMemFree(v11);
    }
    else
    {
      sub_1801E9A14(
        retaddr,
        4478LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        2147942414LL);
      sub_1800AEBD0(&v23);
    }
    if ( v19 )
LABEL_42:
      sub_18023B2A0(a1 + 192, 0LL);
  }
  *(_DWORD *)(a1 + 72) = v2;
  if ( v2 == 1 )
    sub_1802A24DC(a1);
}
