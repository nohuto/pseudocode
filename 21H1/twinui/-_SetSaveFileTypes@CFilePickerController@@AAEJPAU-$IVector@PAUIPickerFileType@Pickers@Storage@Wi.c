/*
 * XREFs of ?_SetSaveFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x1033A6BC
 * Callers:
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IAEJXZ @ 0x10332AB9 (-InitializeSaveExtensionVector@CFilePickerController@@IAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_Add@$$QAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QAEJ$$QAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAI@Z @ 0x1032E4A3 (--$_Add@$$QAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@-$CTSimpl.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YGJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PAPAG@Z @ 0x103303ED (-FlattenHSTRINGVectorIntoExtensionList@@YGJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation@Wi.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QAEXXZ @ 0x10338338 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 */

void *__thiscall CFilePickerController::_SetSaveFileTypes(_DWORD **this, int a2, unsigned int a3)
{
  unsigned int *v3; // ebx
  _DWORD *v4; // edi
  void *v5; // esi
  int v6; // eax
  int v7; // esi
  int v8; // ecx
  unsigned __int16 *StringRawBuffer; // eax
  int v10; // ecx
  char *v11; // ecx
  unsigned int *v13; // [esp+0h] [ebp-6Ch]
  unsigned int v14; // [esp+0h] [ebp-6Ch]
  void **v15; // [esp+4h] [ebp-68h]
  void *v16[4]; // [esp+10h] [ebp-5Ch] BYREF
  void *v17[4]; // [esp+20h] [ebp-4Ch] BYREF
  int v18[3]; // [esp+30h] [ebp-3Ch] BYREF
  int v19; // [esp+3Ch] [ebp-30h] BYREF
  int v20; // [esp+40h] [ebp-2Ch]
  int v21; // [esp+44h] [ebp-28h]
  _DWORD **v22; // [esp+48h] [ebp-24h]
  void *v23; // [esp+4Ch] [ebp-20h] BYREF
  unsigned int v24; // [esp+50h] [ebp-1Ch] BYREF
  int v25; // [esp+54h] [ebp-18h] BYREF
  HSTRING string; // [esp+58h] [ebp-14h] BYREF
  int v27[3]; // [esp+5Ch] [ebp-10h] BYREF
  int v28; // [esp+68h] [ebp-4h]

  v22 = this;
  v3 = 0;
  v4 = 0;
  v28 = 0;
  v24 = 0;
  v5 = (void *)ULongLongToULong((int *)&v23, 8LL * a3, v13);
  if ( (int)v5 >= 0 )
  {
    v6 = CTCoAllocPolicy::Alloc(1, v23, (void **)&v24, v14, v15);
    v4 = (_DWORD *)v24;
    v5 = (void *)v6;
    if ( v6 >= 0 )
    {
      memset(v16, 0, sizeof(v16));
      memset(v17, 0, sizeof(v17));
      LOBYTE(v28) = 2;
      v23 = 0;
      do
      {
        if ( (unsigned int)v3 >= a3 )
          break;
        v27[0] = 0;
        LOBYTE(v28) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v27);
        v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *, int *))(*(_DWORD *)a2 + 24))(
                       *(_DWORD *)(*(_DWORD *)a2 + 24),
                       a2,
                       v3,
                       v27);
        if ( (int)v5 >= 0 )
        {
          v25 = 0;
          LOBYTE(v28) = 4;
          v7 = v27[0];
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
          v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v7 + 32))(
                         *(_DWORD *)(*(_DWORD *)v7 + 32),
                         v7,
                         &v25);
          if ( (int)v5 >= 0 )
          {
            v19 = 0;
            v20 = 0;
            v21 = 0;
            LOBYTE(v28) = 5;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
            v20 = -1;
            v21 = -1;
            v5 = FlattenHSTRINGVectorIntoExtensionList(v25, &v19);
            if ( (int)v5 >= 0 )
            {
              v5 = (void *)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Add<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
                             (unsigned int *)v16,
                             v3,
                             &v19,
                             v8);
              if ( (int)v5 >= 0 )
              {
                string = 0;
                LOBYTE(v28) = 6;
                v5 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v27[0] + 24))(
                               *(_DWORD *)(*(_DWORD *)v27[0] + 24),
                               v27[0],
                               &string);
                if ( (int)v5 >= 0 )
                {
                  memset(v18, 0, sizeof(v18));
                  LOBYTE(v28) = 7;
                  StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
                  v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 v18,
                                 StringRawBuffer,
                                 0xFFFFFFFF);
                  if ( (int)v5 >= 0 )
                  {
                    v5 = (void *)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Add<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
                                   (unsigned int *)v17,
                                   v3,
                                   v18,
                                   v10);
                    if ( (int)v5 >= 0 )
                    {
                      v11 = (char *)v23;
                      v4[2 * (_DWORD)v3] = *(_DWORD *)((char *)v23 + (unsigned int)v17[0]);
                      v4[2 * (_DWORD)v3 + 1] = *(_DWORD *)&v11[(unsigned int)v16[0]];
                    }
                  }
                  LOBYTE(v28) = 6;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v18);
                }
                LOBYTE(v28) = 5;
                if ( string )
                  WindowsDeleteString(string);
              }
            }
            LOBYTE(v28) = 4;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
          }
          LOBYTE(v28) = 3;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
        }
        LOBYTE(v28) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v27);
        v23 = (char *)v23 + 12;
        v3 = (unsigned int *)((char *)v3 + 1);
      }
      while ( (int)v5 >= 0 );
      if ( (int)v5 >= 0 )
        v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, unsigned int, _DWORD *))(*v22[152] + 16))(
                       *(_DWORD *)(*v22[152] + 16),
                       v22[152],
                       a3,
                       v4);
      LOBYTE(v28) = 8;
      CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(v17);
      LOBYTE(v28) = 9;
      CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(v16);
      LOBYTE(v28) = 0;
    }
  }
  v28 = 11;
  v24 = 0;
  CoTaskMemFree(v4);
  return v5;
}
