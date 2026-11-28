/*
 * XREFs of ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QAEJPAUIConflictInterrupt@@@Z @ 0x69BD32C9
 * Callers:
 *     ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PAU2@@Details@WRL@Microsoft@@YGJPAPAUIConflictInterrupt@@$$QAPAU3@@Z @ 0x69BD0AF0 (--$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PAU2@@Details@WRL@Mi.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Initialize@CByValueOperationInterrupt@@IAEJPAUIOperationInterrupt@@@Z @ 0x69BD2A54 (-Initialize@CByValueOperationInterrupt@@IAEJPAUIOperationInterrupt@@@Z.c)
 *     _SHFormatMessageArgAlloc @ 0x69CC17A9 (_SHFormatMessageArgAlloc.c)
 */

HRESULT __thiscall CByValueSingleConflictInterrupt::RuntimeClassInitialize(
        CByValueSingleConflictInterrupt *this,
        struct IConflictInterrupt *a2)
{
  HRESULT v2; // esi
  int (__thiscall *v3)(_DWORD, struct IConflictInterrupt *, GUID *, IUnknown **); // esi
  int (__thiscall *v4)(_DWORD, struct IConflictInterrupt *, LPCVOID *); // esi
  IUnknown *v5; // esi
  ULONG (__cdecl *Release)(IUnknown *__hidden); // edi
  char v7; // si
  unsigned int v8; // edx
  unsigned int v9; // ecx
  CByValueSingleConflictInterrupt *v10; // edi
  char *v11; // esi
  int v12; // eax
  int (__thiscall *v13)(_DWORD, struct IConflictInterrupt *, GUID *, IUnknown **); // esi
  int v16; // [esp+10h] [ebp-40h]
  LPCVOID lpSource; // [esp+14h] [ebp-3Ch] BYREF
  int v18; // [esp+18h] [ebp-38h]
  int v19; // [esp+1Ch] [ebp-34h]
  char v20[4]; // [esp+20h] [ebp-30h] BYREF
  int v21; // [esp+24h] [ebp-2Ch]
  int v22; // [esp+28h] [ebp-28h]
  WCHAR Buffer[2]; // [esp+2Ch] [ebp-24h] BYREF
  int v24; // [esp+30h] [ebp-20h]
  int v25; // [esp+34h] [ebp-1Ch]
  IUnknown *v26; // [esp+38h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v28; // [esp+4Ch] [ebp-4h]

  v2 = CByValueOperationInterrupt::Initialize(this, a2);
  if ( v2 >= 0 )
  {
    punk[0] = 0;
    v28 = 0;
    v3 = *(int (__thiscall **)(_DWORD, struct IConflictInterrupt *, GUID *, IUnknown **))(*(_DWORD *)a2 + 24);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)punk);
    v2 = v3(v3, a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, punk);
    if ( v2 >= 0 )
    {
      lpSource = 0;
      v18 = 0;
      v19 = 0;
      LOBYTE(v28) = 1;
      v4 = *(int (__thiscall **)(_DWORD, struct IConflictInterrupt *, LPCVOID *))(*(_DWORD *)a2 + 16);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpSource);
      v18 = -1;
      v19 = -1;
      v2 = v4(v4, a2, &lpSource);
      if ( v2 >= 0 )
      {
        *(_DWORD *)v20 = 0;
        v21 = 0;
        v22 = 0;
        LOBYTE(v28) = 2;
        v5 = punk[0];
        Release = punk[0]->__vftable[1].Release;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
        v21 = -1;
        v22 = -1;
        v2 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, char *))Release)(
               Release,
               v5,
               0,
               v20);
        if ( v2 >= 0 )
        {
          *(_DWORD *)Buffer = 0;
          v24 = 0;
          v25 = 0;
          LOBYTE(v28) = 3;
          v7 = v20[0];
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Buffer);
          v24 = -1;
          v25 = -1;
          v2 = SHFormatMessageArgAlloc(__PAIR64__(v8, v9), 1280, lpSource, 0, 0, Buffer, v7);
          if ( v2 >= 0 )
          {
            v10 = this;
            v11 = (char *)this + 24;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 24);
            v12 = *(_DWORD *)Buffer;
            v16 = *(_DWORD *)Buffer;
            *(_DWORD *)Buffer = 0;
            v25 = 0;
            v24 = 0;
            if ( *(_DWORD *)v11 )
            {
              CoTaskMemFree(*(LPVOID *)v11);
              v12 = v16;
            }
            *((_DWORD *)v11 + 2) = -1;
            *((_DWORD *)v11 + 1) = -1;
            *(_DWORD *)v11 = v12;
            v2 = SHGetIDListFromObject(punk[0], (LPITEMIDLIST *)v10 + 16);
            if ( v2 >= 0 )
            {
              v26 = 0;
              LOBYTE(v28) = 4;
              v13 = *(int (__thiscall **)(_DWORD, struct IConflictInterrupt *, GUID *, IUnknown **))(*(_DWORD *)a2 + 28);
              Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v26);
              v2 = v13(v13, a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v26);
              if ( v2 >= 0 )
              {
                v2 = SHGetIDListFromObject(v26, (LPITEMIDLIST *)v10 + 17);
                if ( v2 >= 0 )
                  v2 = (*(int (__thiscall **)(_DWORD, struct IConflictInterrupt *, int))(*(_DWORD *)a2 + 32))(
                         *(_DWORD *)(*(_DWORD *)a2 + 32),
                         a2,
                         (int)v10 + 72);
              }
              Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v26);
            }
          }
          LOBYTE(v28) = 5;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Buffer);
        }
        LOBYTE(v28) = 6;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
      }
      LOBYTE(v28) = 7;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpSource);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)punk);
  }
  return v2;
}
