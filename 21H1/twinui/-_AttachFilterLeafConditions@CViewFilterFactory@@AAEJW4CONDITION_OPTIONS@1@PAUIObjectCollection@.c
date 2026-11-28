/*
 * XREFs of ?_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@@@Z @ 0x10326E78
 * Callers:
 *     ?_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326A2D (-_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AAEJW4tagCONDITION_TYPE@@PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x10327245 (-_CreateAndOrCondition@CViewFilterFactory@@AAEJW4tagCONDITION_TYPE@@PAUIObjectCollection@@ABU_GU.c)
 *     ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PBGABU_GUID@@PAPAX@Z @ 0x10327290 (-_CreateFileExtensionLeafCondition@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PBGABU_GUID@@PA.c)
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AAE_NXZ @ 0x103284AC (-_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AAE_NXZ.c)
 */

int __thiscall CViewFilterFactory::_AttachFilterLeafConditions(int this, int a2, int a3)
{
  unsigned int v4; // ebx
  int Instance; // esi
  unsigned __int16 *StringRawBuffer; // edx
  unsigned int v7; // kr00_4
  const WCHAR *v8; // eax
  PWSTR v9; // eax
  int v10; // ecx
  const struct _GUID *v11; // ecx
  int v12; // eax
  WCHAR *v13; // ecx
  PCWSTR v14; // eax
  const struct _GUID *v15; // ecx
  const struct _GUID *v17; // [esp+0h] [ebp-3Ch]
  void **v18; // [esp+4h] [ebp-38h]
  PCWSTR pszStart; // [esp+10h] [ebp-2Ch] BYREF
  int v20; // [esp+14h] [ebp-28h]
  int v21; // [esp+18h] [ebp-24h]
  unsigned int v22; // [esp+1Ch] [ebp-20h] BYREF
  PWSTR v23; // [esp+20h] [ebp-1Ch]
  PCWSTR v24; // [esp+24h] [ebp-18h] BYREF
  struct IObjectCollection *v25; // [esp+28h] [ebp-14h] BYREF
  HSTRING string[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v27; // [esp+38h] [ebp-4h]

  v4 = 0;
  Instance = 0;
  if ( WindowsIsStringEmpty(*(HSTRING *)(this + 28)) )
    goto LABEL_45;
  string[0] = 0;
  v27 = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)string);
  Instance = CEnumerableObjectCollection::CreateInstance(string, v17, v18);
  if ( Instance >= 0 )
  {
    pszStart = 0;
    v20 = 0;
    v21 = 0;
    LOBYTE(v27) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszStart);
    v20 = -1;
    v21 = -1;
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(this + 28), 0);
    v7 = wcslen(StringRawBuffer);
    Instance = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v7, v7, (unsigned __int16 **)&pszStart);
    if ( Instance >= 0 )
    {
      v8 = pszStart;
      v24 = pszStart;
      do
      {
        v9 = StrChrW(v8, 59);
        v23 = v9;
        if ( v9 )
        {
          v10 = 0;
          *v9 = 0;
        }
        v25 = 0;
        LOBYTE(v27) = 2;
        Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition(this, a2, v24, v10, &v25);
        if ( Instance >= 0 )
          Instance = (*(int (__thiscall **)(_DWORD, HSTRING, struct IObjectCollection *))(*(_DWORD *)string[0] + 20))(
                       *(_DWORD *)(*(_DWORD *)string[0] + 20),
                       string[0],
                       v25);
        if ( v23 )
          v24 = v23 + 1;
        LOBYTE(v27) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
        if ( !v23 )
          break;
        v8 = v24;
      }
      while ( Instance >= 0 );
      if ( Instance >= 0 )
      {
        if ( *(_DWORD *)(this + 24) )
          Instance = (*(int (__thiscall **)(_DWORD, HSTRING, _DWORD))(*(_DWORD *)string[0] + 20))(
                       *(_DWORD *)(*(_DWORD *)string[0] + 20),
                       string[0],
                       *(_DWORD *)(this + 24));
        if ( Instance >= 0 )
        {
          v25 = 0;
          LOBYTE(v27) = 3;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
          Instance = CViewFilterFactory::_CreateAndOrCondition(
                       (CViewFilterFactory *)this,
                       CT_OR_CONDITION,
                       (struct IObjectCollection *)string[0],
                       v11,
                       (void **)&v25);
          if ( Instance >= 0 )
            Instance = (*(int (__thiscall **)(_DWORD, int, struct IObjectCollection *))(*(_DWORD *)a3 + 20))(
                         *(_DWORD *)(*(_DWORD *)a3 + 20),
                         a3,
                         v25);
          LOBYTE(v27) = 1;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
        }
      }
    }
    LOBYTE(v27) = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszStart);
  }
  v27 = -1;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)string);
  if ( Instance >= 0 )
  {
LABEL_45:
    if ( CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions((CViewFilterFactory *)this) )
    {
      v25 = 0;
      v27 = 4;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v25);
      Instance = CEnumerableObjectCollection::CreateInstance(&v25, v17, v18);
      if ( Instance >= 0 )
      {
        v12 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)(this + 4) + 28))(
                *(_DWORD *)(**(_DWORD **)(this + 4) + 28),
                *(_DWORD *)(this + 4),
                &v22);
        v13 = 0;
        v23 = 0;
        Instance = v12;
        if ( v22 )
        {
          while ( Instance >= 0 )
          {
            string[0] = 0;
            LOBYTE(v27) = 5;
            Instance = (*(int (__thiscall **)(_DWORD, _DWORD, WCHAR *, HSTRING *))(**(_DWORD **)(this + 4) + 24))(
                         *(_DWORD *)(**(_DWORD **)(this + 4) + 24),
                         *(_DWORD *)(this + 4),
                         v13,
                         string);
            if ( Instance >= 0 && !WindowsIsStringEmpty(string[0]) )
            {
              v24 = 0;
              LOBYTE(v27) = 6;
              v14 = WindowsGetStringRawBuffer(string[0], 0);
              Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition(this, a2, v14, &v24, &v24);
              if ( Instance >= 0 )
                Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, PCWSTR))v25->lpVtbl->AddObject)(
                             v25->lpVtbl->AddObject,
                             v25,
                             v24);
              LOBYTE(v27) = 5;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
            }
            LOBYTE(v27) = 4;
            if ( string[0] )
              WindowsDeleteString(string[0]);
            v13 = (PWSTR)((char *)v23 + 1);
            v23 = v13;
            if ( (unsigned int)v13 >= v22 )
              goto LABEL_34;
          }
        }
        else
        {
LABEL_34:
          if ( Instance >= 0 )
          {
            string[0] = 0;
            LOBYTE(v27) = 7;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)string);
            Instance = CViewFilterFactory::_CreateAndOrCondition(
                         (CViewFilterFactory *)this,
                         CT_OR_CONDITION,
                         v25,
                         v15,
                         (void **)string);
            if ( Instance >= 0 )
              Instance = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)a3 + 20))(
                           *(_DWORD *)(*(_DWORD *)a3 + 20),
                           a3,
                           string[0]);
            LOBYTE(v27) = 4;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)string);
          }
        }
      }
      v27 = -1;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v25);
    }
    while ( Instance >= 0 && v4 < *(_DWORD *)(this + 12) )
      Instance = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)a3 + 20))(
                   *(_DWORD *)(*(_DWORD *)a3 + 20),
                   a3,
                   *(_DWORD *)(*(_DWORD *)(this + 8) + 4 * v4++));
  }
  return Instance;
}
