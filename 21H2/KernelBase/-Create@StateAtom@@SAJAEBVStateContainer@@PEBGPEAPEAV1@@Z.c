/*
 * XREFs of ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18003C648
 * Callers:
 *     OpenStateAtom @ 0x18003C5E0 (OpenStateAtom.c)
 * Callees:
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DA00 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x18000F950 (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180010CFC (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180010ED0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800111A4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegGetValueW @ 0x18002B220 (RegGetValueW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18003C438 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     FreeEnvironmentStringsW @ 0x180072800 (FreeEnvironmentStringsW.c)
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x18007669C (--_GStateAtom@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall StateAtom::Create(const struct StateContainer *a1, const unsigned __int16 *a2, _RTL_SRWLOCK **a3)
{
  unsigned int v5; // eax
  WCHAR *v6; // rbx
  WCHAR *v7; // rsi
  HKEY v8; // rcx
  int ValueW; // eax
  int v10; // eax
  int v11; // edi
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v13; // r14
  _RTL_SRWLOCK *v14; // rdi
  PVOID pvData; // rax
  int v16; // eax
  DWORD v17; // r13d
  int v18; // eax
  int v19; // edi
  unsigned int v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // r14d
  int v24; // eax
  const char *v25; // rax
  __int64 v26; // rdx
  int v27; // eax
  LPDWORD pcbData; // [rsp+30h] [rbp-50h]
  __int64 v29; // [rsp+40h] [rbp-40h]
  DWORD v30; // [rsp+40h] [rbp-40h]
  DWORD pdwType; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v32; // [rsp+54h] [rbp-2Ch] BYREF
  unsigned int v33; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v34; // [rsp+5Ch] [rbp-24h] BYREF
  LPCWSTR lpValue; // [rsp+60h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp-18h] BYREF
  _RTL_SRWLOCK *v37; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  DWORD v40; // [rsp+D8h] [rbp+58h] BYREF

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  lpValue = 0LL;
  lpSubKey = 0LL;
  v34 = 0;
  v32 = 0;
  v33 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (WCHAR **)&lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (WCHAR **)&lpSubKey,
    0LL);
  v5 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)a1 + 2),
         (unsigned __int16 **)&lpSubKey,
         &v34,
         &v33,
         (unsigned __int16 **)&lpValue,
         &v32);
  v6 = (WCHAR *)lpValue;
  v7 = (WCHAR *)lpSubKey;
  if ( v5 )
  {
    LODWORD(pcbData) = *((_DWORD *)a1 + 2);
    v22 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x3F,
            (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)v5,
            (__int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws %u",
            (const char *)a2,
            pcbData);
  }
  else
  {
    v8 = *(HKEY *)a1;
    pdwType = 0;
    v40 = 0;
    ValueW = RegGetValueW(v8, lpSubKey, lpValue, 0xFFFFu, &pdwType, 0LL, &v40);
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    v10 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x46,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)(unsigned int)ValueW,
            (__int64)"RegGetValueW %ws key %ws name %ws",
            (const char *)a2,
            v7,
            v6);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        71LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v10);
      v24 = CommonHelper::ConvertToStateError(v11, 0x80073DC3);
      v22 = v24;
      if ( v24 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x47,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)v24);
      goto LABEL_18;
    }
    if ( pdwType - 100000001 > 0x24 )
    {
      v30 = pdwType;
      v25 = "IsRegValueTypeInRange %ws %ws %ws %u";
      v26 = 75LL;
      v22 = -2147024883;
    }
    else
    {
      if ( pdwType == 100000013 )
      {
        Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
        v13 = Heap;
        if ( Heap )
        {
          Heap->Ptr = 0LL;
          LODWORD(Heap[1].Ptr) = 0;
          Heap[2].Ptr = 0LL;
          RtlInitializeSRWLock(Heap + 3);
        }
        else
        {
          v13 = 0LL;
        }
        v37 = v13;
        v14 = v13;
        if ( v13 )
        {
          pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
          v13[2].Ptr = pvData;
          if ( pvData )
          {
            v6 = (WCHAR *)lpValue;
            v7 = (WCHAR *)lpSubKey;
            v16 = RegGetValueW(*(HKEY *)a1, lpSubKey, lpValue, 0xFFFFu, &pdwType, pvData, &v40);
            if ( v16 > 0 )
              v16 = (unsigned __int16)v16 | 0x80070000;
            v17 = v40;
            v18 = wil::details::in1diag3::Log_IfFailedMsg(
                    retaddr,
                    (void *)0x59,
                    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
                    (const char *)(unsigned int)v16,
                    (__int64)"RegGetValueW %ws %ws %ws %u",
                    (const char *)a2,
                    v7,
                    v6,
                    v40);
            v19 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                90LL,
                (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
                (const char *)(unsigned int)v18);
              v27 = CommonHelper::ConvertToStateError(v19, 0x80073DC3);
              v22 = v27;
              if ( v27 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x5A,
                  (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
                  (const char *)(unsigned int)v27);
              v14 = v37;
            }
            else
            {
              HIDWORD(v13->Ptr) = v17 - 8;
              LODWORD(v13->Ptr) = v17 - 8;
              LODWORD(v13[1].Ptr) = v17;
              v20 = StateAtom::ValidateSettingNodes(v13);
              LODWORD(v29) = v17;
              wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x63,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
                (const char *)v20,
                (__int64)"ValidateSettingNodes %ws key %ws name %ws size %u",
                (const char *)a2,
                v7,
                v6,
                v29);
              v14 = 0LL;
              *a3 = v13;
              v22 = 0;
            }
            goto LABEL_16;
          }
          v22 = -2147024882;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x55,
            (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)0x8007000ELL,
            (__int64)"RtlAllocateHeap %ws",
            (const char *)a2);
          v14 = v37;
        }
        else
        {
          v22 = -2147024882;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x52,
            (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)0x8007000ELL,
            (__int64)"new %ws",
            (const char *)a2);
        }
        v6 = (WCHAR *)lpValue;
        v7 = (WCHAR *)lpSubKey;
LABEL_16:
        if ( v14 )
          StateAtom::`scalar deleting destructor'(v14, v21);
        goto LABEL_18;
      }
      v30 = pdwType;
      v25 = "Path %ws key %ws name %ws type %u";
      v26 = 79LL;
      v22 = -2147023267;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v26,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)v22,
      (__int64)v25,
      (const char *)a2,
      v7,
      v6,
      v30);
  }
LABEL_18:
  if ( v7 )
    FreeEnvironmentStringsW(v7);
  if ( v6 )
    FreeEnvironmentStringsW(v6);
  return v22;
}
