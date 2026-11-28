/*
 * XREFs of ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x14003D37C
 * Callers:
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x14002702C (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14002F844 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14002F868 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??$invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z @ 0x140034FCC (--$invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x14003CA90 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@_ea_14003CA90.c)
 *     ??1RegDeleteStack@@QEAA@XZ @ 0x14003CBAC (--1RegDeleteStack@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x14003CC24 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ?Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x14003CFC0 (-Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?Push@RegDeleteStack@@QEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@3@@Z @ 0x14003D060 (-Push@RegDeleteStack@@QEAAJ$$QEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14003D6DC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x140068F54 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 */

__int64 __fastcall SafeRegDeleteTree(HKEY a1, unsigned __int16 *a2)
{
  WCHAR *v2; // rbx
  unsigned int v3; // esi
  HANDLE ProcessHeap; // rax
  int v5; // r12d
  _WORD *v6; // rax
  int v7; // r14d
  RegDeleteStackFrame *v8; // r15
  HKEY *v9; // rcx
  const WCHAR *v10; // rdx
  HKEY v11; // rcx
  LSTATUS v12; // eax
  const char *v13; // r9
  NTSTATUS v14; // eax
  HKEY *v15; // rdi
  void (__fastcall *v17)(void *); // [rsp+40h] [rbp-40h] BYREF
  void (__fastcall *v18)(void *); // [rsp+48h] [rbp-38h] BYREF
  RegDeleteStackFrame *v19; // [rsp+50h] [rbp-30h] BYREF
  int v20; // [rsp+58h] [rbp-28h]
  LPWSTR *p_lpName; // [rsp+60h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-18h] BYREF
  char v23; // [rsp+70h] [rbp-10h]
  HKEY cchName; // [rsp+C0h] [rbp+40h] BYREF
  LPWSTR lpName; // [rsp+D0h] [rbp+50h] BYREF
  void (__fastcall *v26)(void *); // [rsp+D8h] [rbp+58h] BYREF

  cchName = a1;
  v20 = -1;
  v19 = 0LL;
  v2 = 0LL;
  lpName = 0LL;
  if ( !a2 )
  {
    v3 = 87;
    goto LABEL_35;
  }
  v3 = RegDeleteStack::Initialize((RegDeleteStack *)&v19, (HKEY)a2, a2);
  if ( v3 )
  {
LABEL_35:
    v5 = v3;
LABEL_36:
    v3 = v5;
    goto LABEL_37;
  }
  ProcessHeap = GetProcessHeap();
  v5 = 8;
  v6 = HeapAlloc(ProcessHeap, 8u, 0x406uLL);
  if ( v6 )
  {
    *v6 = 0;
    v6[514] = 0;
  }
  cchName = (HKEY)v6;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    &lpName,
    &cchName);
  if ( cchName )
  {
    v26 = MemoryFree;
    wistd::invoke<void (*)(void *),unsigned short * &>((__int64 (__fastcall **)(_QWORD))&v26, &cchName);
  }
  v2 = lpName;
  if ( !lpName )
    goto LABEL_36;
  v7 = v20;
  v8 = v19;
  while ( 1 )
  {
    if ( v7 < 0 )
      goto LABEL_37;
    v9 = v8 ? (HKEY *)((char *)v8 + 16 * v7) : 0LL;
    if ( !v9 )
      break;
    lpName = 0LL;
    v10 = (const WCHAR *)v9[1];
    v11 = *v9;
    p_lpName = &lpName;
    phkResult = 0LL;
    v23 = 1;
    v3 = RegOpenKeyExW(v11, v10, 8u, 0x2000000u, &phkResult);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(&p_lpName);
    if ( v3 )
      goto LABEL_32;
    LODWORD(cchName) = 514;
    v12 = RegEnumKeyExW((HKEY)lpName, 0, v2, (LPDWORD)&cchName, 0LL, 0LL, 0LL, 0LL);
    v3 = v12;
    if ( v12 == 259 )
    {
      v14 = NtDeleteKey(lpName);
      v3 = RtlNtStatusToDosError(v14);
      if ( v3 )
        goto LABEL_32;
      if ( v7 > 0 )
      {
        v15 = (HKEY *)((char *)v8 + 16 * v7);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          v15 + 1,
          0LL);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          v15,
          0LL);
      }
      v20 = --v7;
    }
    else
    {
      if ( v12 )
        goto LABEL_32;
      if ( (unsigned int)cchName >= 0x202 )
      {
        v3 = 1359;
        goto LABEL_32;
      }
      v2[(unsigned int)cchName] = 0;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v26,
        (char *)v2,
        0xFFFFFFFFFFFFFFFFuLL,
        v13);
      if ( !v26 )
      {
        v3 = 8;
LABEL_32:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)&lpName);
        goto LABEL_37;
      }
      v3 = RegDeleteStack::Push((__int64 *)&v19, (HKEY *)&lpName, &v26);
      if ( v3 )
      {
        if ( v26 )
        {
          v18 = MemoryFree;
          wistd::invoke<void (*)(void *),unsigned short * &>((__int64 (__fastcall **)(_QWORD))&v18, &v26);
        }
        goto LABEL_32;
      }
      if ( v26 )
      {
        v17 = v26;
        v18 = MemoryFree;
        wistd::invoke<void (*)(void *),unsigned short * &>((__int64 (__fastcall **)(_QWORD))&v18, &v17);
      }
      v8 = v19;
      v7 = v20;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)&lpName);
  }
  v3 = 1359;
LABEL_37:
  if ( v2 )
  {
    cchName = (HKEY)v2;
    lpName = (LPWSTR)MemoryFree;
    wistd::invoke<void (*)(void *),unsigned short * &>((__int64 (__fastcall **)(_QWORD))&lpName, &cchName);
  }
  RegDeleteStack::~RegDeleteStack(&v19, (unsigned int)a2);
  return v3;
}
