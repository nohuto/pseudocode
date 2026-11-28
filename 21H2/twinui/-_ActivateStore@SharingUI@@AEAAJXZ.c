/*
 * XREFs of ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x180394B4C
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180393DA0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B358 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A31C0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180145534 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x1803946DC (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180395F84 (-_GetDataFormatsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@.c)
 *     ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180396268 (-_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Window.c)
 */

__int64 __fastcall SharingUI::_ActivateStore(SharingUI *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int LastError; // esi
  __int64 v6; // rdx
  WCHAR *v7; // rcx
  char *v8; // rdx
  __int64 v9; // rax
  WCHAR v10; // r8
  int v11; // eax
  int FileExtensionsQuery; // eax
  int DataFormatsQuery; // eax
  const char *v14; // r8
  const char *v15; // r9
  int v16; // eax
  const char *v17; // r9
  const WCHAR *v19; // [rsp+28h] [rbp-79h] BYREF
  __int64 v20; // [rsp+30h] [rbp-71h]
  __int64 v21; // [rsp+38h] [rbp-69h]
  _QWORD v22[3]; // [rsp+40h] [rbp-61h] BYREF
  _QWORD v23[3]; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v24[3]; // [rsp+70h] [rbp-31h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+88h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  char v27; // [rsp+108h] [rbp+67h] BYREF

  v1 = 0;
  v27 = 0;
  v3 = *((_QWORD *)this + 27);
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 104LL))(v3, &v27);
  LastError = v4;
  if ( v4 < 0 )
  {
    v6 = 375LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_27;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         (__int64)&v19,
         0x34uLL);
  LastError = v4;
  if ( v4 < 0 )
  {
    v6 = 376LL;
    goto LABEL_26;
  }
  v7 = (WCHAR *)v19;
  v8 = (char *)((char *)L"ms-windows-store://Assoc/?referrer=sharepicker&tags=" - (char *)v19);
  v9 = 53LL;
  while ( --v9 )
  {
    v10 = *(WCHAR *)((char *)v7 + (_QWORD)v8);
    if ( !v10 )
      break;
    *v7++ = v10;
  }
  v20 = 52LL;
  *v7 = 0;
  if ( v27 )
  {
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            (__int64 *)&v19,
            (char *)L"shareTargetDataFormat-Uri",
            0x19uLL);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17C,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v11);
  }
  else
  {
    memset(v23, 0, sizeof(v23));
    FileExtensionsQuery = SharingUI::_GetFileExtensionsQuery(this, v23);
    if ( FileExtensionsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x181,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)FileExtensionsQuery);
    memset(v22, 0, sizeof(v22));
    DataFormatsQuery = SharingUI::_GetDataFormatsQuery(this, v22);
    if ( DataFormatsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x184,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)DataFormatsQuery);
    v14 = &word_1804A34A3[1];
    v15 = &word_1804A34A3[1];
    v24[0] = 0LL;
    if ( v22[0] )
      v15 = (const char *)v22[0];
    v24[1] = 0LL;
    if ( v23[0] )
      v14 = (const char *)v23[0];
    v24[2] = 0LL;
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            &v19,
            L"%s%s",
            v14,
            v15);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x187,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpFile = v19;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x18D,
                  (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
                  v17);
LABEL_27:
    v1 = LastError;
    goto LABEL_28;
  }
  ModernShareTelemetry::ModernShareFlow::StoreLinkActivated((SharingUI *)((char *)this + 616));
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return v1;
}
