/*
 * XREFs of ?_GetTicketFromUserId@CAuthenticationManager@@AAEJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PAPAG@Z @ 0x1020285E
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AAEJPAPAG@Z @ 0x10202680 (-_GetAuthContext@CAuthenticationManager@@AAEJPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?TrimEnd@String@Internal@Windows@@QBEJABV123@PAV123@@Z @ 0x101E035D (-TrimEnd@String@Internal@Windows@@QBEJABV123@PAV123@@Z.c)
 */

int __stdcall CAuthenticationManager::_GetTicketFromUserId(int a1, unsigned __int16 **a2)
{
  unsigned __int16 **v2; // ebx
  int v3; // esi
  int v4; // esi
  int v5; // esi
  int v6; // esi
  unsigned __int16 *StringRawBuffer; // eax
  unsigned int v8; // kr00_4
  int v9; // ecx
  int v11; // [esp+Ch] [ebp-2Ch] BYREF
  int v12; // [esp+10h] [ebp-28h] BYREF
  int v13; // [esp+14h] [ebp-24h] BYREF
  HSTRING string; // [esp+18h] [ebp-20h] BYREF
  HSTRING v15[6]; // [esp+1Ch] [ebp-1Ch] BYREF

  v2 = a2;
  v3 = a1;
  *a2 = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 24))(*(_DWORD *)(*(_DWORD *)v3 + 24), v3, &v12);
  if ( v4 >= 0 )
  {
    v5 = v12;
    if ( v12 )
    {
      v13 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             0,
             &v13);
      if ( v4 >= 0 )
      {
        v11 = 0;
        v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v13 + 32))(
               *(_DWORD *)(*(_DWORD *)v13 + 32),
               v13,
               &v11);
        if ( v4 >= 0 )
        {
          v4 = v11;
          if ( v11 >= 0 )
          {
            v6 = v13;
            WindowsDeleteString(0);
            string = 0;
            v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v6 + 24))(
                   *(_DWORD *)(*(_DWORD *)v6 + 24),
                   v6,
                   &string);
            if ( v4 >= 0 )
            {
              Windows::Internal::StringReference::_ConstructorHelper(v15, CAuthenticationManager::c_pszTokenTrimEnd);
              v4 = Windows::Internal::String::TrimEnd((HSTRING)&string, v15, &string);
              if ( v4 >= 0 )
              {
                StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
                v8 = wcslen(StringRawBuffer);
                v4 = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v8, v9, v2);
              }
            }
            if ( string )
              WindowsDeleteString(string);
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    }
    else
    {
      v4 = -2147024883;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a1);
  return v4;
}
