/*
 * XREFs of ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x1800742C8
 * Callers:
 *     _lambda_a4e02e672ebba7b3cb5f5619a512348f_::operator() @ 0x18007421C (_lambda_a4e02e672ebba7b3cb5f5619a512348f_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000D440 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DA00 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18000FDEC (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180010CFC (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180010ED0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800111A4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegCreateKeyExInternalW @ 0x180028810 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x18002CCC0 (RegSetValueExW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     FreeEnvironmentStringsW @ 0x180072800 (FreeEnvironmentStringsW.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1801024AC (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::WriteSetting(
        __int64 a1,
        const unsigned __int16 *a2,
        int a3,
        void *a4,
        size_t Size,
        _QWORD *a6)
{
  size_t v6; // r14
  __int64 v8; // rsi
  int v10; // ebx
  PVOID Heap; // rax
  const BYTE *lpData; // rbx
  const WCHAR *v13; // rdi
  HKEY v14; // rcx
  LSTATUS v15; // eax
  unsigned int v16; // ebx
  int v18; // eax
  unsigned int v19; // edi
  int v20; // eax
  __int64 v21; // rdx
  unsigned int *v22; // [rsp+30h] [rbp-50h]
  __int64 v23; // [rsp+38h] [rbp-48h]
  __int64 v24; // [rsp+40h] [rbp-40h]
  __int64 v25; // [rsp+48h] [rbp-38h]
  __int64 v26; // [rsp+50h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-28h] BYREF
  LPCWSTR lpValueName; // [rsp+60h] [rbp-20h] BYREF
  LPWCH penv; // [rsp+68h] [rbp-18h] BYREF
  PVOID P; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int v32; // [rsp+C0h] [rbp+40h] BYREF
  DWORD dwType; // [rsp+D0h] [rbp+50h]
  void *Src; // [rsp+D8h] [rbp+58h]

  Src = a4;
  v6 = (unsigned int)Size;
  v8 = a3;
  SettingsTypeSystem::ValidateType(a3, Size);
  if ( (unsigned int)(v8 - 1) > 0x25 )
    dwType = 100000000;
  else
    dwType = dword_180218294[2 * v8];
  penv = 0LL;
  lpValueName = 0LL;
  v32 = 0;
  v26 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (WCHAR **)&lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &penv,
    0LL);
  v10 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          a2,
          *(_DWORD *)(a1 + 8),
          &penv,
          (unsigned int *)&v26 + 1,
          (unsigned int *)&v26,
          (unsigned __int16 **)&lpValueName,
          &v32);
  if ( v10 < 0 )
  {
    LODWORD(v22) = v8;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x20E,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v10,
      (__int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws type %u depth %u size %u",
      (const char *)a2,
      v22,
      *(_DWORD *)(a1 + 8),
      v6);
    goto LABEL_16;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v6 + 8));
  P = Heap;
  lpData = (const BYTE *)Heap;
  if ( !Heap )
  {
    v10 = -2147024882;
    LODWORD(v22) = v8;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x214,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (__int64)"RtlAllocateHeap %ws type %u depth %u size %u bufLen %u",
      (const char *)a2,
      v22,
      *(_DWORD *)(a1 + 8),
      v6,
      v6 + 8,
      v26);
    goto LABEL_16;
  }
  memcpy_0(Heap, Src, v6);
  if ( a6 )
  {
    *(_QWORD *)&lpData[v6] = *a6;
  }
  else
  {
    *(_QWORD *)&lpData[v6] = MEMORY[0x7FFE0014];
    lpData = (const BYTE *)P;
  }
  hKey = 0LL;
  v13 = penv;
  if ( !penv || *penv == 19456 )
  {
    v14 = *(HKEY *)a1;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v18 = RegCreateKeyExInternalW(*(_QWORD *)a1, v13, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL, 0LL);
    v19 = v18;
    if ( v18 > 0 )
      v19 = (unsigned __int16)v18 | 0x80070000;
    if ( (v19 & 0x80000000) != 0 )
    {
      if ( v19 != -2147024735 )
      {
        Logging::LogWriteSettingError(v19);
        LODWORD(v25) = v6 + 8;
        LODWORD(v24) = v6;
        LODWORD(v23) = *(_DWORD *)(a1 + 8);
        LODWORD(v22) = v8;
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x231,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)v19,
          (__int64)"RegCreateKeyExW %ws type %u depth %u size %u bufLen %u",
          (const char *)a2,
          v22,
          v23,
          v24,
          v25,
          v26);
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        564LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v19);
      v20 = CommonHelper::ConvertToStateError(v19, 0x80073DBD);
      v10 = v20;
      if ( v20 >= 0 )
        goto LABEL_13;
      v21 = 564LL;
      goto LABEL_38;
    }
    v14 = hKey;
  }
  v15 = RegSetValueExW(v14, lpValueName, 0, dwType, lpData, v6 + 8);
  v16 = v15;
  if ( v15 > 0 )
    v16 = (unsigned __int16)v15 | 0x80070000;
  if ( (v16 & 0x80000000) != 0 )
  {
    if ( v16 != -2147024735 )
    {
      Logging::LogWriteSettingError(v16);
      LODWORD(v25) = v6 + 8;
      LODWORD(v24) = v6;
      LODWORD(v23) = *(_DWORD *)(a1 + 8);
      LODWORD(v22) = v8;
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x245,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v16,
        (__int64)"RegSetValueExW %ws type %u depth %u size %u bufLen %u",
        (const char *)a2,
        v22,
        v23,
        v24,
        v25,
        v26);
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      583LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v16);
    v20 = CommonHelper::ConvertToStateError(v16, 0x80073DC0);
    v10 = v20;
    if ( v20 >= 0 )
      goto LABEL_13;
    v21 = 583LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_13;
  }
  v10 = 0;
LABEL_13:
  if ( hKey )
    RegCloseKey(hKey);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_16:
  if ( lpValueName )
    FreeEnvironmentStringsW((LPWCH)lpValueName);
  if ( penv )
    FreeEnvironmentStringsW(penv);
  return (unsigned int)v10;
}
