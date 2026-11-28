/*
 * XREFs of ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180013B00
 * Callers:
 *     ?UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180013DD0 (-UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     ??1CRegObject@ATL@@UEAA@XZ @ 0x180011710 (--1CRegObject@ATL@@UEAA@XZ.c)
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1800117C0 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     ?AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z @ 0x180011AC0 (-AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x180011BBC (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z @ 0x180013904 (-RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z.c)
 *     memcpy_s @ 0x180013FF8 (memcpy_s.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802273F8 (__report_rangecheckfailure.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CAtlModule::UpdateRegistryFromResourceS(
        ATL::CAtlModule *this,
        const WCHAR *a2,
        int a3,
        struct ATL::_ATL_REGMAP_ENTRY *a4)
{
  int Error; // eax
  int v8; // ebx
  HMODULE v9; // rbx
  DWORD ModuleFileNameW; // eax
  WCHAR *v12; // rdx
  unsigned int i; // ecx
  unsigned __int16 v14; // r8
  unsigned __int16 *v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  _QWORD v19[3]; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h]
  _RTL_CRITICAL_SECTION v21; // [rsp+50h] [rbp-B0h] BYREF
  char v22; // [rsp+78h] [rbp-88h]
  WCHAR Filename[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 Source[520]; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v25; // [rsp+6A0h] [rbp+5A0h] BYREF
  _BYTE Destination[1054]; // [rsp+6A2h] [rbp+5A2h] BYREF

  v19[0] = &ATL::CRegObject::`vftable';
  v19[1] = 0LL;
  v19[2] = 0LL;
  v20 = 0;
  v22 = 0;
  memset(&v21, 0, sizeof(v21));
  Error = ATL::CComCriticalSection::Init(&v21);
  if ( Error < 0 )
    goto LABEL_9;
  v22 = 1;
  if ( a4 )
  {
    while ( *(_QWORD *)a4 )
    {
      ATL::CRegObject::AddReplacement(
        (ATL::CRegObject *)v19,
        *(const unsigned __int16 **)a4,
        *((const unsigned __int16 **)a4 + 1));
      a4 = (struct ATL::_ATL_REGMAP_ENTRY *)((char *)a4 + 16);
    }
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD *, const wchar_t *, const WCHAR *))(v19[0] + 24LL))(v19, L"APPID", &pszDefault);
  if ( v8 >= 0 )
  {
    v9 = hInstance;
    ModuleFileNameW = GetModuleFileNameW(hInstance, Filename, 0x104u);
    if ( !ModuleFileNameW )
    {
      Error = ATL::AtlHresultFromLastError();
LABEL_9:
      v8 = Error;
      goto LABEL_10;
    }
    if ( ModuleFileNameW == 260 )
    {
      v8 = -2147024774;
      goto LABEL_10;
    }
    v12 = Filename;
    for ( i = 0; i < 0x207; ++i )
    {
      v14 = *v12;
      if ( !*v12 )
        break;
      Source[i] = v14;
      if ( v14 == 39 && i < 0x206 )
        Source[++i] = 39;
      ++v12;
    }
    Source[i] = 0;
    if ( !v9 || v9 == GetModuleHandleW(0LL) )
    {
      v16 = -1LL;
      v25 = 34;
      v17 = -1LL;
      do
        ++v17;
      while ( Source[v17] );
      if ( memcpy_s(Destination, 0x414uLL, Source, 2LL * ((int)v17 + 1)) )
      {
        v8 = -2147467259;
        goto LABEL_10;
      }
      do
        ++v16;
      while ( *(_WORD *)&Destination[2 * v16 - 2] );
      *(_WORD *)&Destination[2 * (int)v16 - 2] = 34;
      v18 = 2LL * (int)v16 + 2;
      if ( v18 >= 0x418 )
        _report_rangecheckfailure();
      *(_WORD *)&Destination[v18 - 2] = 0;
      v15 = &v25;
    }
    else
    {
      v15 = Source;
    }
    Error = ATL::CRegObject::AddReplacement((ATL::CRegObject *)v19, L"Module", v15);
    if ( Error < 0 )
      goto LABEL_9;
    Error = ATL::CRegObject::AddReplacement((ATL::CRegObject *)v19, L"Module_Raw", Source);
    if ( Error < 0 )
      goto LABEL_9;
    if ( a3 )
    {
      if ( a2 )
      {
        Error = ATL::CRegObject::RegisterFromResource((const WCHAR *)v19, Filename, a2, (const WCHAR *)L"REGISTRY", 1);
        goto LABEL_9;
      }
    }
    else if ( a2 )
    {
      Error = ATL::CRegObject::RegisterFromResource((const WCHAR *)v19, Filename, a2, (const WCHAR *)L"REGISTRY", 0);
      goto LABEL_9;
    }
    v8 = -2147024809;
  }
LABEL_10:
  ATL::CRegObject::~CRegObject((ATL::CRegObject *)v19);
  return (unsigned int)v8;
}
