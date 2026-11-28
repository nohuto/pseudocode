/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1033A2D2
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1033292E (-InitializeOpenExtensionVector@CFilePickerController@@IAEJPAU-$IVector@PAUHSTRING__@@@Collection.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x100A619A (-Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Concat@String@Internal@Windows@@QBEJABV123@PAV123@@Z @ 0x100F7679 (-Concat@String@Internal@Windows@@QBEJABV123@PAV123@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??8Internal@Windows@@YG_NABVString@01@0@Z @ 0x101D8807 (--8Internal@Windows@@YG_NABVString@01@0@Z.c)
 *     ?Initialize@String@Internal@Windows@@QAEJPBGI@Z @ 0x101DFA89 (-Initialize@String@Internal@Windows@@QAEJPBGI@Z.c)
 *     ??9Internal@Windows@@YG_NABVString@01@0@Z @ 0x10322FDC (--9Internal@Windows@@YG_NABVString@01@0@Z.c)
 *     ??$_Add@$$QAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QAEJ$$QAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAI@Z @ 0x1032E4A3 (--$_Add@$$QAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@-$CTSimpl.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YGJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PAPAG@Z @ 0x103303ED (-FlattenHSTRINGVectorIntoExtensionList@@YGJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation@Wi.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QAEXXZ @ 0x10338338 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     _ConstructStringFromCurrentDll @ 0x103CDFA9 (_ConstructStringFromCurrentDll.c)
 */

void *__thiscall CFilePickerController::_SetOpenFileTypes(_DWORD **this, int a2, unsigned int a3)
{
  signed int v3; // ebx
  char *v4; // esi
  void *v5; // edi
  void *v6; // eax
  void *v7; // eax
  void *v8; // edi
  void *v9; // eax
  void *v10; // eax
  HSTRING v11; // esi
  unsigned __int16 *StringRawBuffer; // eax
  int v13; // ecx
  bool v14; // al
  char *v15; // edx
  HLOCAL v16; // ecx
  _DWORD *v17; // eax
  void *v18; // edi
  int v19; // ecx
  int v20; // edx
  int v21; // edx
  _DWORD *v22; // edx
  void *v23; // ecx
  unsigned int *v25; // [esp+0h] [ebp-6Ch]
  unsigned int v26; // [esp+0h] [ebp-6Ch]
  char *v27; // [esp+4h] [ebp-68h]
  int v28; // [esp+8h] [ebp-64h]
  void *v29[4]; // [esp+10h] [ebp-5Ch] BYREF
  int v30[3]; // [esp+20h] [ebp-4Ch] BYREF
  int v31; // [esp+2Ch] [ebp-40h] BYREF
  int v32; // [esp+30h] [ebp-3Ch]
  int v33; // [esp+34h] [ebp-38h]
  _DWORD **v34; // [esp+38h] [ebp-34h]
  void *v35; // [esp+3Ch] [ebp-30h] BYREF
  void *v36; // [esp+40h] [ebp-2Ch]
  HLOCAL hMem; // [esp+44h] [ebp-28h] BYREF
  int v38; // [esp+48h] [ebp-24h]
  HSTRING string; // [esp+4Ch] [ebp-20h] BYREF
  LPVOID pv; // [esp+50h] [ebp-1Ch] BYREF
  HSTRING v41; // [esp+54h] [ebp-18h] BYREF
  HSTRING v42; // [esp+58h] [ebp-14h] BYREF
  char v43; // [esp+5Fh] [ebp-Dh]
  int v44; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  v34 = this;
  v3 = a3;
  v44 = 0;
  pv = 0;
  v4 = (char *)(a3 + 1);
  v5 = (void *)ULongLongToULong((int *)&v35, 8LL * (a3 + 1), v25);
  if ( (int)v5 < 0 || (v5 = (void *)CTCoAllocPolicy::Alloc(1, v35, &pv, v26, (void **)v27), (int)v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      1469,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      v5,
      v26,
      v27,
      v28);
    goto LABEL_52;
  }
  v43 = 0;
  v35 = 0;
  hMem = 0;
  LOBYTE(v44) = 1;
  LocalFree(0);
  v6 = (void *)ConstructStringFromCurrentDll(&hMem, 1051);
  v5 = v6;
  if ( (int)v6 >= 0 )
  {
    v41 = 0;
    LOBYTE(v44) = 3;
    v7 = (void *)Windows::Internal::String::Initialize(&v41, L"*", 1u);
    v5 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1480,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
        v7,
        v26,
        v27,
        v28);
      goto LABEL_48;
    }
    memset(v29, 0, sizeof(v29));
    LOBYTE(v44) = 5;
    v8 = 0;
    v36 = 0;
    if ( a3 )
    {
      v38 = 0;
      while ( 1 )
      {
        v42 = 0;
        LOBYTE(v44) = 6;
        v9 = (void *)(*(int (__thiscall **)(_DWORD, int, void *, HSTRING *))(*(_DWORD *)a2 + 24))(
                       *(_DWORD *)(*(_DWORD *)a2 + 24),
                       a2,
                       v8,
                       &v42);
        v5 = v9;
        if ( (int)v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            1485,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
            v9,
            v26,
            v27,
            v28);
          goto LABEL_34;
        }
        string = 0;
        LOBYTE(v44) = 9;
        if ( Windows::Internal::operator!=(&v41, &v42) )
        {
          v10 = (void *)Windows::Internal::String::Concat(
                          (HSTRING)&v41,
                          &v42,
                          (struct Windows::Internal::String *)&string);
          v5 = v10;
          if ( (int)v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              1492,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
              v10,
              v26,
              v27,
              v28);
            goto LABEL_31;
          }
        }
        else
        {
          Windows::Internal::String::Initialize(&string, &v41);
          v43 = 1;
          v35 = v36;
        }
        memset(v30, 0, sizeof(v30));
        LOBYTE(v44) = 12;
        v11 = string;
        StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
        v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v30,
                       StringRawBuffer,
                       0xFFFFFFFF);
        if ( (int)v5 < 0 )
          break;
        v5 = (void *)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Add<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
                       (unsigned int *)v29,
                       (unsigned int *)a3,
                       v30,
                       v13);
        if ( (int)v5 < 0 )
        {
          v21 = 1503;
          goto LABEL_30;
        }
        v14 = Windows::Internal::operator==(&v41, &v42);
        v15 = (char *)v29[0];
        if ( v14 )
          v16 = hMem;
        else
          v16 = *(HLOCAL *)((char *)v29[0] + v38);
        v17 = pv;
        v18 = v36;
        *((_DWORD *)pv + 2 * (_DWORD)v36) = v16;
        v17[2 * (_DWORD)v18 + 1] = *(_DWORD *)&v15[v38];
        LOBYTE(v44) = 9;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v30);
        LOBYTE(v44) = 6;
        if ( v11 )
          WindowsDeleteString(v11);
        LOBYTE(v44) = 5;
        if ( v42 )
          WindowsDeleteString(v42);
        v38 += 12;
        v8 = (char *)v18 + 1;
        v36 = v8;
        if ( (unsigned int)v8 >= a3 )
        {
          v4 = (char *)(a3 + 1);
          goto LABEL_25;
        }
      }
      v21 = 1502;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        v21,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
        v5,
        v26,
        v27,
        v28);
      LOBYTE(v44) = 9;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v30);
LABEL_31:
      LOBYTE(v44) = 6;
      if ( string )
        WindowsDeleteString(string);
LABEL_34:
      LOBYTE(v44) = 5;
      if ( v42 )
        WindowsDeleteString(v42);
      goto LABEL_47;
    }
LABEL_25:
    v31 = 0;
    v32 = 0;
    v33 = 0;
    LOBYTE(v44) = 17;
    if ( v43 )
    {
      v4 = (char *)a3;
      v3 = (signed int)v35;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v31);
      v32 = -1;
      v33 = -1;
      v5 = FlattenHSTRINGVectorIntoExtensionList(a2, &v31);
      if ( (int)v5 < 0 )
      {
        v20 = 1517;
        goto LABEL_44;
      }
      v5 = (void *)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Add<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
                     (unsigned int *)v29,
                     (unsigned int *)a3,
                     &v31,
                     v19);
      if ( (int)v5 < 0 )
      {
        v20 = 1523;
        goto LABEL_44;
      }
      v22 = pv;
      *((_DWORD *)pv + 2 * a3) = hMem;
      v22[2 * a3 + 1] = *((_DWORD *)v29[0] + 3 * a3);
    }
    v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, char *, LPVOID))(*v34[152] + 16))(
                   *(_DWORD *)(*v34[152] + 16),
                   v34[152],
                   v4,
                   pv);
    if ( (int)v5 >= 0 )
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, int))(*v34[152] + 20))(
                     *(_DWORD *)(*v34[152] + 20),
                     v34[152],
                     v3 + 1);
      if ( (int)v5 >= 0 )
      {
        v5 = 0;
        goto LABEL_46;
      }
      v20 = 1533;
    }
    else
    {
      v20 = 1530;
    }
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      v20,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      v5,
      v26,
      v27,
      v28);
LABEL_46:
    LOBYTE(v44) = 5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v31);
LABEL_47:
    LOBYTE(v44) = 26;
    CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(v29);
    LOBYTE(v44) = 3;
LABEL_48:
    LOBYTE(v44) = 1;
    if ( v41 )
      WindowsDeleteString(v41);
    goto LABEL_50;
  }
  wil::details::in1diag3::Return_Hr(
    1475,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v6,
    v26,
    v27,
    v28);
LABEL_50:
  LOBYTE(v44) = 27;
  LocalFree(hMem);
  LOBYTE(v44) = 0;
LABEL_52:
  v44 = 29;
  v23 = pv;
  pv = 0;
  CoTaskMemFree(v23);
  return v5;
}
