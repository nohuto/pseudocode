/*
 * XREFs of ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180010954
 * Callers:
 *     _lambda_39acdfc517c10ebdd75df4759bd914c3_::operator() @ 0x18000D32C (_lambda_39acdfc517c10ebdd75df4759bd914c3_--operator().c)
 *     _lambda_39df65cff7c40be360d846647e1f4ba3_::operator() @ 0x180010290 (_lambda_39df65cff7c40be360d846647e1f4ba3_--operator().c)
 * Callees:
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DA00 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x180010F18 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800111A4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegCreateKeyExInternalW @ 0x180028810 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x180102264 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateContainer::CreateContainerKey(
        __int64 a1,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5)
{
  unsigned int v8; // ebx
  int Depth; // eax
  unsigned int v11; // edi
  int v12; // eax
  signed int v13; // edi
  int Key; // eax
  unsigned int v16; // ebp
  unsigned int v17; // edx
  int v18; // eax
  int v19; // eax
  int v20; // [rsp+20h] [rbp-58h]
  int v21; // [rsp+20h] [rbp-58h]
  int v22; // [rsp+20h] [rbp-58h]
  unsigned int v23[4]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8 = 0;
  v23[0] = 0;
  Depth = SettingValidator::ValidateContainerPathAndGetDepth(a4, a3, v23);
  v11 = Depth;
  if ( Depth < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xC5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Depth,
      (int)"ValidateContainerPathAndGetDepth %ws depth %u disposition %u",
      (const char *)a3,
      a4,
      a5);
    return v11;
  }
  if ( !a3 || !*a3 )
  {
    *(_QWORD *)a1 = a2;
    *(_DWORD *)(a1 + 8) = a4;
    return 0LL;
  }
  v12 = RegOpenKeyExInternalW(a2, a3, a1, 0LL);
  v13 = v12;
  if ( v12 > 0 )
    v13 = (unsigned __int16)v12 | 0x80070000;
  if ( v13 >= 0 )
  {
LABEL_7:
    *(_DWORD *)(a1 + 8) = v23[0];
    return 0LL;
  }
  if ( a5 != 2 )
  {
    v20 = 0;
    Key = RegCreateKeyExInternalW(a2, a3, 0LL, 0LL);
    v13 = Key;
    if ( Key > 0 )
      v13 = (unsigned __int16)Key | 0x80070000;
    if ( v13 < 0 )
    {
      Logging::LogDataStoreError((char *)L"StateContainer::CreateContainerKey", v13);
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0xF0,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v13,
        (__int64)"RegCreateKeyExW %ws depth %u disposition %u",
        (const char *)a3);
    }
    else
    {
      *(_BYTE *)(a1 + 12) = 1;
    }
    if ( v13 >= 0 )
      goto LABEL_7;
    v16 = 242;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF2,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v13,
      v20);
    v17 = -2147009091;
    goto LABEL_21;
  }
  if ( v13 != -2147024894 )
  {
    Logging::LogDataStoreError((char *)L"StateContainer::CreateContainerKey", v13);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xDD,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v13,
      (__int64)"RegOpenKeyExW %ws depth %u disposition %u",
      (const char *)a3);
    v16 = 222;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDE,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v13,
      v21);
    v17 = -2147009092;
LABEL_21:
    v18 = CommonHelper::ConvertToStateError(v13, v17);
    v11 = v18;
    if ( v18 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v18,
        v22);
    return v11;
  }
  v19 = CommonHelper::ConvertToStateError(-2147024894, 0x80073DBC);
  if ( v19 < 0 )
    return (unsigned int)v19;
  return v8;
}
