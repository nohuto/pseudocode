/*
 * XREFs of ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@SGJPAPAV12@@Z @ 0x69C7EE1F
 * Callers:
 *     ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x69C7E730 (-Clone@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnec.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::CreateInstance(
        BYTE **this)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // eax
  BYTE *v5; // esi
  _DWORD *v6; // ebx
  LSTATUS v7; // eax
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-40h]
  char v10[12]; // [esp+10h] [ebp-2Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-20h]
  HKEY phkResult; // [esp+20h] [ebp-1Ch] BYREF
  DWORD cbData; // [esp+24h] [ebp-18h] BYREF
  DWORD Type[4]; // [esp+28h] [ebp-14h] BYREF
  int v15; // [esp+38h] [ebp-4h]

  if ( !this )
    return -2147467261;
  LODWORD(v9) = 36;
  *this = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v9);
  v5 = (BYTE *)v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v4;
  v15 = 0;
  v4[1] = 0;
  v4[4] = 0;
  v4[3] = 0;
  v4[2] = 0;
  v4[5] = 0;
  LOBYTE(v15) = 1;
  phkResult = 0;
  v4[6] = 0;
  v6 = v4 + 8;
  v4[8] = 1;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Ole", 0, 0x20019u, &phkResult) )
  {
    Type[0] = 0;
    cbData = 4;
    v7 = RegQueryValueExW(phkResult, L"EnableATLEnumClassLock", 0, Type, v5 + 32, &cbData);
    if ( Type[0] != 4 )
      v7 = 13;
    if ( v7 )
      *v6 = 1;
    RegCloseKey(phkResult);
  }
  *(_DWORD *)v5 = &ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`vftable';
  _InterlockedIncrement(&dword_69D45354);
  *this = v5;
  return 0;
}
