/*
 * XREFs of ?PendingCallbacks@CChangeNotify@@QAEXPAUHWND__@@H@Z @ 0x69AB3B97
 * Callers:
 *     ?v_SendNotification@CRegisteredClient@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993BDE0 (-v_SendNotification@CRegisteredClient@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?s_DispatchCallback@CCollapsingClient@@KGXPAUHWND__@@IKJ@Z @ 0x69AB4DB0 (-s_DispatchCallback@CCollapsingClient@@KGXPAUHWND__@@IKJ@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CChangeNotify::PendingCallbacks(CChangeNotify *this, HWND a2, int a3)
{
  HWND v4; // edi
  HDSA v5; // eax
  char v6; // bl
  bool v7; // cl
  int v8; // edx
  DWORD *v9; // eax
  HWND *ItemPtr; // eax
  HANDLE v11; // edi
  unsigned __int16 *FileNameW; // eax
  int v13; // edi
  HWND *v14; // eax
  size_t v15; // [esp-4h] [ebp-64Ch]
  unsigned int v16; // [esp+0h] [ebp-648h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-644h]
  DWORD dwProcessId; // [esp+14h] [ebp-634h] BYREF
  HWND pitem; // [esp+18h] [ebp-630h] BYREF
  char v20; // [esp+1Ch] [ebp-62Ch]
  char v21[520]; // [esp+1Eh] [ebp-62Ah] BYREF
  WCHAR ClassName[263]; // [esp+226h] [ebp-422h] BYREF
  DWORD dwSize; // [esp+434h] [ebp-214h] BYREF
  WCHAR ExeName[262]; // [esp+438h] [ebp-210h] BYREF

  v4 = a2;
  v5 = (HDSA)*((_DWORD *)this + 16);
  if ( v5 || (v5 = DSA_Create(1048, 20), (*((_DWORD *)this + 16) = v5) != 0) )
  {
    v6 = 0;
    if ( a3 )
    {
      v7 = 0;
      dwProcessId = 0;
      v8 = 0;
      do
      {
        v9 = (DWORD *)*((_DWORD *)this + 16);
        if ( v9 )
        {
          dwSize = *v9;
          v4 = a2;
        }
        else
        {
          dwSize = 0;
        }
        if ( v8 >= (int)dwSize )
          break;
        ItemPtr = (HWND *)g_pfn_DSA_GetItemPtr((HDSA)v9, v8);
        v7 = v4 == *ItemPtr;
        v8 = ++dwProcessId;
      }
      while ( v4 != *ItemPtr );
      if ( !v7 )
      {
        LODWORD(v15) = 1042;
        pitem = v4;
        v20 = 0;
        memset(v21, 0, v15);
        GetWindowThreadProcessId(v4, &dwProcessId);
        v11 = OpenProcess(0x400u, 0, dwProcessId);
        if ( v11 )
        {
          dwSize = 260;
          if ( QueryFullProcessImageNameW(v11, 0, ExeName, &dwSize) )
          {
            FileNameW = PathFindFileNameW(ExeName);
            StringCchCopyW(260, v21, FileNameW, v16, v17);
          }
          CloseHandle(v11);
        }
        GetClassNameW(a2, ClassName, 260);
        g_pfn_DSA_InsertItem(*((HDSA *)this + 16), 0x7FFFFFFF, &pitem);
      }
      if ( *((_DWORD *)this + 17) )
        ResetEvent(*((HANDLE *)this + 17));
      else
        *((_DWORD *)this + 17) = CreateEventW(0, 1, 0, 0);
    }
    else
    {
      v13 = *(_DWORD *)v5 - 1;
      if ( v13 < 0 )
        goto LABEL_31;
      do
      {
        if ( a2 == *(HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), v13)
          || (v14 = (HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), v13), !IsWindow(*v14)) )
        {
          DSA_DeleteItem(*((HDSA *)this + 16), v13);
        }
        else if ( !*((_BYTE *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), v13) + 4) )
        {
          v6 = 1;
        }
        --v13;
      }
      while ( v13 >= 0 );
      if ( !v6 )
      {
LABEL_31:
        if ( *((_DWORD *)this + 17) )
          SetEvent(*((HANDLE *)this + 17));
      }
    }
  }
}
