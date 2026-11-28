/*
 * XREFs of ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800106B8
 * Callers:
 *     QueryStateContainerItemInfo @ 0x18000F8E0 (QueryStateContainerItemInfo.c)
 * Callees:
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DA00 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18000FAC8 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180010CFC (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180010ED0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800111A4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegGetValueW @ 0x18002B220 (RegGetValueW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     FreeEnvironmentStringsW @ 0x1800727F0 (FreeEnvironmentStringsW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180101F0C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::QueryItemInfo(
        StateContainer *this,
        const unsigned __int16 *a2,
        struct tag_STATE_ITEM_INFO *a3)
{
  int v6; // eax
  WCHAR *v7; // rbx
  int v8; // r14d
  WCHAR *v9; // rdi
  HKEY v10; // rcx
  LSTATUS ValueW; // eax
  signed int v12; // esi
  char *Heap; // rax
  char *pvData; // rsi
  LSTATUS v15; // eax
  signed int v16; // r14d
  int v17; // eax
  void *v19; // rbx
  int v20; // eax
  int pdwType; // [rsp+20h] [rbp-50h]
  int pdwTypea; // [rsp+20h] [rbp-50h]
  LPDWORD pcbData; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDatab; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDatac; // [rsp+30h] [rbp-40h]
  unsigned int v27; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v28; // [rsp+54h] [rbp-1Ch] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValue; // [rsp+60h] [rbp-10h] BYREF
  PVOID P; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  DWORD v33; // [rsp+B0h] [rbp+40h] BYREF
  DWORD v34; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v35; // [rsp+C8h] [rbp+58h] BYREF

  lpSubKey = 0LL;
  lpValue = 0LL;
  v28 = 0;
  v35 = 0;
  v33 = 0;
  v27 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v6 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&lpSubKey,
         &v28,
         &v27,
         (unsigned __int16 **)&lpValue,
         &v35);
  v7 = (WCHAR *)lpSubKey;
  v8 = v6;
  v9 = (WCHAR *)lpValue;
  if ( v6 < 0 )
  {
    LODWORD(pcbData) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x28A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v6,
      (int)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      (const char *)a2,
      pcbData);
  }
  else
  {
    v10 = *(HKEY *)this;
    v34 = 0;
    ValueW = RegGetValueW(v10, lpSubKey, lpValue, 0xFFFFu, &v34, 0LL, &v33);
    v12 = ValueW;
    if ( ValueW > 0 )
      v12 = (unsigned __int16)ValueW | 0x80070000;
    if ( v12 < 0 )
    {
      if ( (unsigned int)(v12 + 2147024894) > 1 && v12 != -2147020584 )
        Logging::LogReadSettingError(v12);
      v8 = CommonHelper::ConvertToStateError(v12, 0x80073DC2);
      if ( v8 >= 0 )
        v8 = 0;
    }
    else if ( v33 < 8 )
    {
      v8 = -2147024883;
      LODWORD(pcbDataa) = *((_DWORD *)this + 2);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x296,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000DLL,
        (int)"Name %ws depth %u size %u keyName %ws value %ws",
        (const char *)a2,
        pcbDataa,
        v33,
        v7,
        v9);
    }
    else
    {
      Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
      v9 = (WCHAR *)lpValue;
      pvData = Heap;
      v7 = (WCHAR *)lpSubKey;
      P = Heap;
      if ( Heap )
      {
        while ( 1 )
        {
          v15 = RegGetValueW(*(HKEY *)this, v7, v9, 0xFFFFu, &v34, pvData, &v33);
          v16 = v15;
          if ( v15 > 0 )
            v16 = (unsigned __int16)v15 | 0x80070000;
          if ( v16 != -2147024662 )
            break;
          v19 = pvData;
          P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
          pvData = (char *)P;
          if ( v19 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
            pvData = (char *)P;
          }
          v9 = (WCHAR *)lpValue;
          v7 = (WCHAR *)lpSubKey;
          if ( !pvData )
          {
            v8 = -2147024882;
            LODWORD(pcbDatab) = *((_DWORD *)this + 2);
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x2A3,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
              (const char *)0x8007000ELL,
              (int)"RtlAllocateHeap %ws depth %u size %u keyName %ws value %ws",
              (const char *)a2,
              pcbDatab,
              v33,
              lpSubKey,
              lpValue);
            goto LABEL_14;
          }
        }
        if ( v16 < 0 && (unsigned int)(v16 + 2147024894) > 1 && v16 != -2147020584 )
          Logging::LogReadSettingError(v16);
        LODWORD(pcbDatab) = *((_DWORD *)this + 2);
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x2A9,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v16,
          (__int64)"RegGetValueW %ws depth %u keyName %ws value %ws",
          (const char *)a2,
          pcbDatab,
          v7,
          v9);
        if ( v16 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2AA,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)(unsigned int)v16,
            pdwType);
          v20 = CommonHelper::ConvertToStateError(v16, 0x80073DC2);
          v8 = v20;
          if ( v20 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2AA,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
              (const char *)(unsigned int)v20,
              pdwTypea);
        }
        else
        {
          v17 = SettingsTypeSystem::StateRegTypeToStateType(v34);
          if ( v17 == 39 )
          {
            v8 = -2147023092;
            LODWORD(pcbDatac) = *((_DWORD *)this + 2);
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x2AF,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
              (const char *)0x8007070CLL,
              (int)"StateRegTypeToStateType %ws depth %u keyName %ws value %ws type %u",
              (const char *)a2,
              pcbDatac,
              v7,
              v9,
              39);
          }
          else
          {
            *((_DWORD *)a3 + 1) = v17;
            *(_DWORD *)a3 = 3 - (v17 != 13);
            v8 = 0;
            *((_QWORD *)a3 + 1) = *(_QWORD *)&pvData[v33 - 8];
          }
        }
      }
      else
      {
        v8 = -2147024882;
        LODWORD(pcbDataa) = *((_DWORD *)this + 2);
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x29A,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)0x8007000ELL,
          (int)"RtlAllocateHeap %ws depth %u size %u keyName %ws value %ws",
          (const char *)a2,
          pcbDataa,
          v33,
          lpSubKey,
          lpValue);
      }
LABEL_14:
      if ( pvData )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v7 = (WCHAR *)lpSubKey;
        v9 = (WCHAR *)lpValue;
      }
    }
  }
  if ( v9 )
    FreeEnvironmentStringsW(v9);
  if ( v7 )
    FreeEnvironmentStringsW(v7);
  return (unsigned int)v8;
}
