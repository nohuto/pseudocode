/*
 * XREFs of ?_LoadSetSaveLocationErrorMessage@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@JPAGI@Z @ 0x69CA18BE
 * Callers:
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69C9FCDC (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CManageLibraryLocationBase::_LoadSetSaveLocationErrorMessage(
        void *a1,
        int a2,
        DWORD dwMessageId,
        WCHAR *lpBuffer,
        int a5)
{
  int v5; // esi
  UINT *v6; // eax
  UINT v7; // ebx
  int v8; // ecx
  int v9; // eax
  unsigned int StringW; // eax
  LPVOID pv[2]; // [esp+8h] [ebp-43Ch] BYREF
  _DWORD v13[8]; // [esp+10h] [ebp-434h] BYREF
  WCHAR v14[260]; // [esp+30h] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+238h] [ebp-20Ch] BYREF

  v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         0,
         pv);
  if ( v5 >= 0 )
  {
    v6 = v13;
    pv[1] = (LPVOID)-2144927230;
    v13[0] = 34702;
    v13[1] = 34703;
    v13[2] = -2144927229;
    v7 = (a2 != 0) + 34708;
    v13[3] = 34704;
    v13[4] = 34705;
    v13[5] = -2144927228;
    v13[6] = 34706;
    v13[7] = 34707;
    v8 = 3;
    do
    {
      if ( *(v6 - 1) == dwMessageId )
      {
        if ( a2 )
          v7 = v6[1];
        else
          v7 = *v6;
      }
      v6 += 3;
      --v8;
    }
    while ( v8 );
    if ( (unsigned int)(LoadStringW(g_hinst, v7, Buffer, 260) - 1) > 0x103 )
      goto LABEL_9;
    if ( v7 == 34708 || v7 == 34709 )
    {
      if ( !FormatMessageW(0x1200u, 0, dwMessageId, 0, v14, 0x104u, 0) )
      {
        GetLastError();
        StringW = LoadStringW(g_hinst, 0x41EAu, lpBuffer, 260);
        if ( StringW && StringW <= 0x104 )
        {
          v5 = 0;
          goto LABEL_19;
        }
LABEL_9:
        v5 = -2147024774;
LABEL_19:
        CoTaskMemFree(pv[0]);
        return v5;
      }
      v9 = StringCchPrintfW((va_list)lpBuffer, lpBuffer, 260, Buffer, pv[0], dwMessageId, v14);
    }
    else
    {
      v9 = StringCchPrintfW((va_list)lpBuffer, lpBuffer, 260, Buffer, pv[0]);
    }
    v5 = v9;
    goto LABEL_19;
  }
  return v5;
}
