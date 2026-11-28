/*
 * XREFs of ?ToastPromptForChkDsk@CAutoPlayUI@@UAGJPBGPAH1@Z @ 0x101C9EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QAE@AAY0BN@$$CBG@Z @ 0x101C8D66 (--$-0$0BN@@StringReference@Internal@Windows@@QAE@AAY0BN@$$CBG@Z.c)
 *     ?GetSystemToastPrompt@@YGJPAPAVISystemToastPrompt@@@Z @ 0x102FC8A1 (-GetSystemToastPrompt@@YGJPAPAVISystemToastPrompt@@@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

int __stdcall CAutoPlayUI::ToastPromptForChkDsk(HANDLE *this, unsigned __int16 *a2, int *a3, int *a4)
{
  _RTL_CRITICAL_SECTION *v4; // esi
  HANDLE *v5; // eax
  signed int SystemToastPrompt; // ebx
  HANDLE EventW; // eax
  signed int LastError; // eax
  int v9; // edi
  const unsigned __int16 *v10; // ecx
  HSTRING *v11; // eax
  CAutoPlayUI *v12; // ecx
  BOOL v13; // eax
  struct ISystemToastPrompt **v15; // [esp+0h] [ebp-44h]
  int v16; // [esp+0h] [ebp-44h]
  int v17; // [esp+10h] [ebp-34h] BYREF
  int *v18; // [esp+14h] [ebp-30h]
  CAutoPlayUI *v19; // [esp+18h] [ebp-2Ch]
  LPVOID pv; // [esp+1Ch] [ebp-28h] BYREF
  int v21; // [esp+20h] [ebp-24h] BYREF
  int v22; // [esp+24h] [ebp-20h] BYREF
  HSTRING string[6]; // [esp+28h] [ebp-1Ch] BYREF

  pv = a2;
  v18 = a3;
  v4 = (_RTL_CRITICAL_SECTION *)(this + 4);
  v19 = (CAutoPlayUI *)this;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 4));
  v5 = (HANDLE *)this[3];
  SystemToastPrompt = 0;
  if ( v5 )
  {
    WaitForSingleObject(v5[63], 0xFFFFFFFF);
    LeaveCriticalSection(v4);
    WaitForSingleObject(this[10], 0xFFFFFFFF);
    EnterCriticalSection(v4);
  }
  if ( this[11] == (HANDLE)-1 || !this[11] )
  {
    EventW = CreateEventW(0, 1, 0, 0);
    this[11] = EventW;
    if ( EventW )
    {
      SystemToastPrompt = 0;
    }
    else
    {
      LastError = GetLastError();
      SystemToastPrompt = LastError;
      if ( LastError > 0 )
        SystemToastPrompt = (unsigned __int16)LastError | 0x80070000;
    }
    *((_BYTE *)this + 48) = SystemToastPrompt >= 0;
  }
  LeaveCriticalSection(v4);
  *v18 = 0;
  *a4 = 0;
  if ( SystemToastPrompt >= 0 )
  {
    v21 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    SystemToastPrompt = GetSystemToastPrompt(v15);
    if ( SystemToastPrompt >= 0 )
    {
      v22 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
      v9 = v21;
      SystemToastPrompt = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v21 + 24))(
                            *(_DWORD *)(*(_DWORD *)v21 + 24),
                            v21,
                            5,
                            &v22);
      if ( SystemToastPrompt >= 0 )
      {
        Windows::Internal::StringReference::_ConstructorHelper(string, (PCWSTR)pv);
        SystemToastPrompt = (*(int (__thiscall **)(_DWORD, int, int, int, HSTRING))(*(_DWORD *)v9 + 28))(
                              *(_DWORD *)(*(_DWORD *)v9 + 28),
                              v9,
                              v22,
                              1,
                              string[0]);
        if ( SystemToastPrompt >= 0 )
        {
          SystemToastPrompt = SHFormatResMessageArgAlloc((int)&_ImageBase, 9995, (LPWSTR)&pv, v16);
          if ( SystemToastPrompt >= 0 )
          {
            Windows::Internal::StringReference::_ConstructorHelper(string, (PCWSTR)pv);
            SystemToastPrompt = (*(int (__thiscall **)(_DWORD, int, int, int, HSTRING))(*(_DWORD *)v9 + 28))(
                                  *(_DWORD *)(*(_DWORD *)v9 + 28),
                                  v9,
                                  v22,
                                  2,
                                  string[0]);
            if ( SystemToastPrompt >= 0 )
            {
              v11 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[29])v10);
              SystemToastPrompt = (*(int (__thiscall **)(_DWORD, int, int, HSTRING, int *))(*(_DWORD *)v9 + 16))(
                                    *(_DWORD *)(*(_DWORD *)v9 + 16),
                                    v9,
                                    v22,
                                    *v11,
                                    &v17);
              if ( SystemToastPrompt >= 0 )
              {
                EnterCriticalSection(v4);
                v12 = v19;
                v13 = !v17 && *((_BYTE *)v19 + 48);
                *v18 = v13;
                *a4 = v17 == 1;
                *((_BYTE *)v12 + 48) = 0;
                LeaveCriticalSection(v4);
              }
            }
            CoTaskMemFree(pv);
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  }
  return SystemToastPrompt;
}
