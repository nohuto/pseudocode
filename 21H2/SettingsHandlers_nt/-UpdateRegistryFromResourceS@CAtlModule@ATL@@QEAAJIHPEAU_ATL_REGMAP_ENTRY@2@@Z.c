/*
 * XREFs of ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x1800112C0
 * Callers:
 *     ?UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180011570 (-UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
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
        unsigned __int16 a2,
        int a3,
        struct ATL::_ATL_REGMAP_ENTRY *a4)
{
  int v4; // ebx
  int Error; // eax
  int v9; // edi
  HMODULE v10; // rdi
  DWORD ModuleFileNameW; // eax
  WCHAR *v13; // rdx
  unsigned int i; // ecx
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // r8
  __int64 v17; // rdi
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned int v20; // ebx
  _QWORD v21[3]; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+48h] [rbp-B8h]
  _OWORD v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h]
  char v25; // [rsp+78h] [rbp-88h]
  unsigned __int16 Source[520]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Filename[264]; // [rsp+490h] [rbp+390h] BYREF
  unsigned __int16 v28; // [rsp+6A0h] [rbp+5A0h] BYREF
  _BYTE Destination[1054]; // [rsp+6A2h] [rbp+5A2h] BYREF

  v4 = 0;
  v21[1] = 0LL;
  v21[2] = 0LL;
  v21[0] = &ATL::CRegObject::`vftable';
  v22 = 0;
  v24 = 0LL;
  v25 = 0;
  memset(v23, 0, sizeof(v23));
  Error = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)v23);
  if ( Error < 0 )
    goto LABEL_9;
  v25 = 1;
  if ( a4 )
  {
    while ( *(_QWORD *)a4 )
    {
      ATL::CRegObject::AddReplacement(
        (ATL::CRegObject *)v21,
        *(const unsigned __int16 **)a4,
        *((const unsigned __int16 **)a4 + 1));
      a4 = (struct ATL::_ATL_REGMAP_ENTRY *)((char *)a4 + 16);
    }
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD *, const wchar_t *, const WCHAR *))(v21[0] + 24LL))(v21, L"APPID", &pszDefault);
  if ( v9 < 0 )
    goto LABEL_10;
  v10 = hInstance;
  ModuleFileNameW = GetModuleFileNameW(hInstance, Filename, 0x104u);
  if ( !ModuleFileNameW )
  {
    Error = ATL::AtlHresultFromLastError();
    goto LABEL_9;
  }
  if ( ModuleFileNameW == 260 )
  {
    v9 = -2147024774;
    goto LABEL_10;
  }
  v13 = Filename;
  for ( i = 0; i < 0x207; ++i )
  {
    v15 = *v13;
    if ( !*v13 )
      break;
    Source[i] = v15;
    if ( v15 == 39 && i < 0x206 )
      Source[++i] = 39;
    ++v13;
  }
  Source[i] = 0;
  if ( !v10 || v10 == GetModuleHandleW(0LL) )
  {
    v17 = -1LL;
    v28 = 34;
    v18 = -1LL;
    do
      ++v18;
    while ( Source[v18] );
    if ( memcpy_s(Destination, 0x414uLL, Source, 2LL * ((int)v18 + 1)) )
    {
      v9 = -2147467259;
      goto LABEL_10;
    }
    do
      ++v17;
    while ( *(_WORD *)&Destination[2 * v17 - 2] );
    *(_WORD *)&Destination[2 * (int)v17 - 2] = 34;
    v19 = 2LL * (int)v17 + 2;
    if ( v19 >= 0x418 )
      _report_rangecheckfailure();
    *(_WORD *)&Destination[v19 - 2] = 0;
    v16 = &v28;
  }
  else
  {
    v16 = Source;
  }
  Error = ATL::CRegObject::AddReplacement((ATL::CRegObject *)v21, L"Module", v16);
  if ( Error < 0 || (Error = ATL::CRegObject::AddReplacement((ATL::CRegObject *)v21, L"Module_Raw", Source), Error < 0) )
  {
LABEL_9:
    v9 = Error;
LABEL_10:
    ATL::CRegObject::~CRegObject((ATL::CRegObject *)v21);
    return (unsigned int)v9;
  }
  LOBYTE(v4) = a3 != 0;
  v20 = ATL::CRegObject::RegisterFromResource(
          (ATL::CRegObject *)v21,
          (const unsigned __int16 *)Filename,
          (const unsigned __int16 *)a2,
          L"REGISTRY",
          v4);
  ATL::CRegObject::~CRegObject((ATL::CRegObject *)v21);
  return v20;
}
