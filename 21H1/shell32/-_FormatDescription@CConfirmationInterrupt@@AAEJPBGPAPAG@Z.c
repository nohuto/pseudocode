/*
 * XREFs of ?_FormatDescription@CConfirmationInterrupt@@AAEJPBGPAPAG@Z @ 0x69BD3E87
 * Callers:
 *     ?GetDescription@CConfirmationInterrupt@@UAGJPAPAG@Z @ 0x69BD2050 (-GetDescription@CConfirmationInterrupt@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetErrorInformation@CConfirmationInterrupt@@AAEJPAPAG@Z @ 0x69BD4DC3 (-_GetErrorInformation@CConfirmationInterrupt@@AAEJPAPAG@Z.c)
 *     ?_GetMergeFolderInfo@CConfirmationInterrupt@@AAEJPAPAG@Z @ 0x69BD5052 (-_GetMergeFolderInfo@CConfirmationInterrupt@@AAEJPAPAG@Z.c)
 *     ?_GetOwnerInformation@CConfirmationInterrupt@@AAEJPAPAG@Z @ 0x69BD50DC (-_GetOwnerInformation@CConfirmationInterrupt@@AAEJPAPAG@Z.c)
 */

HRESULT __thiscall CConfirmationInterrupt::_FormatDescription(
        CConfirmationInterrupt *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v4; // edi
  int (__thiscall *v5)(_DWORD, int, int, LPVOID *); // esi
  HRESULT OwnerInformation; // edi
  int v7; // edi
  int (__thiscall *v8)(_DWORD, int, int, LPVOID *); // esi
  int v9; // eax
  unsigned __int16 *v10; // esi
  int ErrorInformation; // eax
  unsigned __int16 *v12; // eax
  const WCHAR *v13; // eax
  WCHAR *v14; // ebx
  const wchar_t *v16; // [esp+18h] [ebp-40h]
  const wchar_t *v17; // [esp+1Ch] [ebp-3Ch]
  const wchar_t *v18; // [esp+20h] [ebp-38h]
  unsigned __int16 *v19; // [esp+24h] [ebp-34h]
  unsigned __int16 *v20; // [esp+28h] [ebp-30h]
  const wchar_t *v21; // [esp+2Ch] [ebp-2Ch]
  unsigned __int16 *v22; // [esp+30h] [ebp-28h] BYREF
  LPVOID v23; // [esp+34h] [ebp-24h] BYREF
  LPVOID v24; // [esp+38h] [ebp-20h] BYREF
  unsigned __int16 *v25; // [esp+3Ch] [ebp-1Ch] BYREF
  unsigned __int16 *v26; // [esp+40h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+44h] [ebp-14h] BYREF
  int v28; // [esp+54h] [ebp-4h]

  v23 = 0;
  v16 = L"<%1 NULL:NameDest>";
  v17 = L"<%2 NULL:NameItem>";
  v18 = L"<%3 NULL:OpText>";
  v19 = L"<%4 NULL:Owner>";
  v20 = L"<%5 NULL:Error>";
  v21 = L"<%7 NULL:StorageProviderNameDest>";
  v28 = 1;
  pv[0] = 0;
  v4 = *((_DWORD *)this + 15);
  if ( !v4 )
  {
LABEL_6:
    v24 = 0;
    LOBYTE(v28) = 2;
    v7 = *((_DWORD *)this + 14);
    if ( v7 )
    {
      v8 = *(int (__thiscall **)(_DWORD, int, int, LPVOID *))(*(_DWORD *)v7 + 20);
      CoTaskMemFree(0);
      OwnerInformation = v8(v8, v7, -2147282943, &v24);
      if ( OwnerInformation < 0 )
      {
LABEL_27:
        LOBYTE(v28) = 9;
        CoTaskMemFree(v24);
        goto LABEL_28;
      }
      v17 = (const wchar_t *)v24;
    }
    v9 = *((_DWORD *)this + 10);
    if ( (v9 & 4) != 0 )
      v18 = (const wchar_t *)*((_DWORD *)this + 13);
    v25 = 0;
    LOBYTE(v28) = 3;
    if ( (v9 & 8) != 0 )
    {
      CoTaskMemFree(0);
      OwnerInformation = CConfirmationInterrupt::_GetOwnerInformation(this, &v25);
      if ( OwnerInformation < 0 )
      {
LABEL_26:
        LOBYTE(v28) = 8;
        CoTaskMemFree(v25);
        goto LABEL_27;
      }
      v19 = v25;
      v9 = *((_DWORD *)this + 10);
    }
    v10 = 0;
    v22 = 0;
    LOBYTE(v28) = 4;
    if ( (v9 & 0x10) != 0 )
    {
      CoTaskMemFree(0);
      ErrorInformation = CConfirmationInterrupt::_GetErrorInformation(this, &v22);
      v10 = v22;
      OwnerInformation = ErrorInformation;
      if ( ErrorInformation < 0 )
      {
LABEL_25:
        LOBYTE(v28) = 7;
        CoTaskMemFree(v10);
        goto LABEL_26;
      }
      v9 = *((_DWORD *)this + 10);
      v20 = v22;
    }
    v26 = 0;
    LOBYTE(v28) = 5;
    if ( (v9 & 0x40) != 0 )
    {
      CoTaskMemFree(0);
      OwnerInformation = CConfirmationInterrupt::_GetMergeFolderInfo(this, &v26);
      if ( OwnerInformation < 0 )
      {
LABEL_24:
        LOBYTE(v28) = 6;
        CoTaskMemFree(v26);
        goto LABEL_25;
      }
      v12 = v26;
    }
    else
    {
      v12 = L"<%6 NULL:CreationDateItem>";
    }
    v13 = (const WCHAR *)ShellConstructMessageStringW((int)g_hinst, (int)a2, v16, v17, v18, v19, v20, v12, v21);
    v14 = (WCHAR *)v13;
    if ( v13 )
    {
      OwnerInformation = SHStrDupW(v13, a3);
      LocalFree(v14);
    }
    else
    {
      OwnerInformation = -2147024882;
    }
    goto LABEL_24;
  }
  v5 = *(int (__thiscall **)(_DWORD, int, int, LPVOID *))(*(_DWORD *)v4 + 20);
  CoTaskMemFree(0);
  OwnerInformation = v5(v5, v4, -2147282943, &v23);
  if ( OwnerInformation >= 0 )
  {
    v16 = (const wchar_t *)v23;
    if ( *((char *)this + 40) >= 0 )
      goto LABEL_6;
    CoTaskMemFree(pv[0]);
    OwnerInformation = FECommon_GetStorageProviderDisplayName(*((_DWORD *)this + 15), pv);
    if ( OwnerInformation >= 0 )
    {
      v21 = (const wchar_t *)pv[0];
      goto LABEL_6;
    }
  }
LABEL_28:
  LOBYTE(v28) = 10;
  CoTaskMemFree(pv[0]);
  v28 = 11;
  CoTaskMemFree(v23);
  return OwnerInformation;
}
