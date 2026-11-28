/*
 * XREFs of ?_Cache_locale@?$_Regex_traits@G@std@@AEAAXXZ @ 0x1800C6C84
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800C40A4 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??0bad_cast@std@@QEAA@XZ @ 0x1800C3A70 (--0bad_cast@std@@QEAA@XZ.c)
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1800C8490 (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1802281A0 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall std::_Regex_traits<unsigned short>::_Cache_locale(__int64 *a1)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  _QWORD *v7; // rax
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  char v15[8]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD *v16; // [rsp+30h] [rbp-20h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-18h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)v15, 0);
  v2 = std::_Facetptr<std::collate<unsigned short>>::_Psave;
  v14 = std::_Facetptr<std::collate<unsigned short>>::_Psave;
  v3 = std::locale::id::operator unsigned __int64(std::collate<unsigned short>::id);
  v4 = a1[3];
  if ( v3 >= *(_QWORD *)(v4 + 24) )
    v5 = 0LL;
  else
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + 16) + 8 * v3);
  if ( !v5 )
  {
    if ( *(_BYTE *)(v4 + 36) )
    {
      v6 = std::locale::_Getgloballocale();
      if ( v3 >= *(_QWORD *)(v6 + 24) )
        v5 = 0LL;
      else
        v5 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 8 * v3);
    }
    if ( !v5 )
    {
      if ( v2 )
      {
        v5 = v2;
      }
      else
      {
        if ( std::collate<unsigned short>::_Getcat(&v14, a1 + 2) == -1 )
        {
          std::bad_cast::bad_cast((std::bad_cast *)pExceptionObject);
          throw (std::bad_cast *)pExceptionObject;
        }
        v5 = v14;
        v7 = operator new(0x10uLL);
        v14 = (__int64)v7;
        *v7 = qword_180352F00;
        v7[1] = v5;
        qword_180352F00 = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
        std::_Facetptr<std::collate<unsigned short>>::_Psave = v5;
      }
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)v15);
  *a1 = v5;
  std::_Lockit::_Lockit((std::_Lockit *)v15, 0);
  v14 = std::_Facetptr<std::ctype<unsigned short>>::_Psave;
  v8 = std::locale::id::operator unsigned __int64(std::ctype<unsigned short>::id);
  v9 = a1[3];
  if ( v8 >= *(_QWORD *)(v9 + 24) )
    v10 = 0LL;
  else
    v10 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 8 * v8);
  if ( !v10 )
  {
    if ( *(_BYTE *)(v9 + 36) )
    {
      v11 = std::locale::_Getgloballocale();
      if ( v8 >= *(_QWORD *)(v11 + 24) )
        v10 = 0LL;
      else
        v10 = *(_QWORD *)(*(_QWORD *)(v11 + 16) + 8 * v8);
    }
    if ( !v10 )
    {
      v10 = v14;
      if ( !v14 )
      {
        if ( std::ctype<unsigned short>::_Getcat(&v14, a1 + 2) == -1 )
        {
          std::bad_cast::bad_cast((std::bad_cast *)pExceptionObject);
          throw (std::bad_cast *)pExceptionObject;
        }
        v12 = v14;
        v16 = (_QWORD *)v14;
        v13 = operator new(0x10uLL);
        v16 = v13;
        *v13 = qword_180352F00;
        v13[1] = v12;
        qword_180352F00 = v13;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        v10 = v14;
        std::_Facetptr<std::ctype<unsigned short>>::_Psave = v14;
      }
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)v15);
  a1[1] = v10;
}
