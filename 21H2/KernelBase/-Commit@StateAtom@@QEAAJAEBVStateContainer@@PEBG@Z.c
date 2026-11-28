/*
 * XREFs of ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x180106940
 * Callers:
 *     CommitStateAtom @ 0x180100D70 (CommitStateAtom.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000D440 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DA00 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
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
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x18007F77C (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 */

__int64 __fastcall StateAtom::Commit(StateAtom *this, const struct StateContainer *a2, char *a3)
{
  _RTL_SRWLOCK *v3; // rsi
  int v7; // eax
  unsigned int v8; // r14d
  PVOID Heap; // rax
  WCHAR *v10; // rdi
  WCHAR *v11; // rbx
  _DWORD *v12; // rcx
  int v13; // rax^4
  int v14; // r14d
  int Key; // eax
  int v16; // eax
  int v17; // r14d
  unsigned int v18; // r13d
  unsigned int v19; // edx
  HKEY v20; // rcx
  int v21; // r14d
  int v22; // eax
  int v23; // eax
  int v24; // eax
  unsigned int *v26; // [rsp+30h] [rbp-40h]
  __int64 v27; // [rsp+38h] [rbp-38h]
  __int64 v28; // [rsp+38h] [rbp-38h]
  LPCWSTR lpValueName; // [rsp+50h] [rbp-20h] BYREF
  LPWCH penv; // [rsp+58h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v33; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v34; // [rsp+B8h] [rbp+48h] BYREF
  char *v35; // [rsp+C0h] [rbp+50h]
  unsigned int v36; // [rsp+C8h] [rbp+58h] BYREF

  v35 = a3;
  v3 = (_RTL_SRWLOCK *)((char *)this + 24);
  lpValueName = 0LL;
  penv = 0LL;
  v36 = 0;
  v33 = 0;
  v34 = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)this + 3);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (WCHAR **)&lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &penv,
    0LL);
  v7 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         (const unsigned __int16 *)a3,
         *((_DWORD *)a2 + 2),
         &penv,
         &v36,
         &v34,
         (unsigned __int16 **)&lpValueName,
         &v33);
  v8 = v7;
  if ( v7 < 0 )
  {
    LODWORD(v26) = *((_DWORD *)a2 + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x271,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v7,
      (__int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws %u",
      a3,
      v26);
LABEL_6:
    v10 = (WCHAR *)lpValueName;
    v11 = penv;
    goto LABEL_25;
  }
  if ( !*((_DWORD *)this + 2) )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8uLL);
    if ( !Heap )
    {
      v8 = -2147024882;
      LODWORD(v26) = *((_DWORD *)a2 + 2);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x278,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x8007000ELL,
        (__int64)"RtlAllocateHeap %ws depth %u",
        a3,
        v26);
      AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
      goto LABEL_6;
    }
    *((_QWORD *)this + 2) = Heap;
    *((_DWORD *)this + 2) = 8;
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
  }
  v12 = (_DWORD *)(*((_QWORD *)this + 2) + *((unsigned int *)this + 1));
  v13 = MEMORY[0x7FFE0018];
  v11 = penv;
  *v12 = MEMORY[0x7FFE0014];
  v12[1] = v13;
  hKey[0] = 0LL;
  v10 = (WCHAR *)lpValueName;
  if ( v11 && *v11 )
  {
    v14 = *((_DWORD *)a2 + 2);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      hKey,
      0LL);
    Key = RegCreateKeyExInternalW(*(_QWORD *)a2, v11, 0, 0LL, 0, 2u, 0LL, hKey, 0LL, 0LL);
    if ( Key > 0 )
      Key = (unsigned __int16)Key | 0x80070000;
    LODWORD(v28) = v14;
    v16 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x28C,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)(unsigned int)Key,
            (__int64)"RegCreateKeyExW %ws %ws %u",
            v35,
            v11,
            v28);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 653;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        653LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v16);
      v19 = -2147009091;
      goto LABEL_20;
    }
    v20 = hKey[0];
  }
  else
  {
    v20 = *(HKEY *)a2;
  }
  v21 = *((_DWORD *)a2 + 2);
  v22 = RegSetValueExW(v20, v10, 0, 0x5F5E10Du, *((const BYTE **)this + 2), *((_DWORD *)this + 1) + 8);
  if ( v22 > 0 )
    v22 = (unsigned __int16)v22 | 0x80070000;
  LODWORD(v27) = v21;
  v23 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x299,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)v22,
          (__int64)"RegSetValueExW %ws %ws %u",
          v35,
          v10,
          v27);
  v17 = v23;
  if ( v23 < 0 )
  {
    v18 = 666;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      666LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v23);
    v19 = -2147009084;
LABEL_20:
    v24 = CommonHelper::ConvertToStateError(v17, v19);
    v8 = v24;
    if ( v24 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v24);
    goto LABEL_23;
  }
  v8 = 0;
LABEL_23:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
LABEL_25:
  RtlReleaseSRWLockShared(v3);
  if ( v11 )
    FreeEnvironmentStringsW(v11);
  if ( v10 )
    FreeEnvironmentStringsW(v10);
  return v8;
}
