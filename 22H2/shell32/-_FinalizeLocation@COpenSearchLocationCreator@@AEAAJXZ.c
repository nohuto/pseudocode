/*
 * XREFs of ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180516824
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1805165F4 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     INamedPropertyStore_GetString @ 0x1800D0FBC (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x180515A54 (-CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x180517A84 (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x180517D44 (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     INamedPropertyStore_SetBool @ 0x180538EFC (INamedPropertyStore_SetBool.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall COpenSearchLocationCreator::_FinalizeLocation(COpenSearchLocationCreator *this)
{
  int String; // edi
  void *v3; // rcx
  void *v4; // rcx
  int v5; // r14d
  __int64 i; // r15
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // rbx
  COpenSearchLocationCreator *v10; // rcx
  void *v11; // r12
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  HRESULT v15; // ebx
  __int64 v16; // rcx
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  struct INamedPropertyStore *v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 2) )
  {
    pv = 0LL;
    String = INamedPropertyStore_GetString(*((__int64 **)this + 4), (__int64)L"OpenSearchQueryTemplate", (PWSTR *)&pv);
    if ( String >= 0 && *(_WORD *)pv )
      String = COpenSearchLocationCreator::_ValidateTemplate(this, (const unsigned __int16 *)pv);
    v3 = pv;
    pv = 0LL;
    CoTaskMemFree(v3);
    if ( String >= 0 )
    {
      pv = 0LL;
      String = INamedPropertyStore_GetString(*((__int64 **)this + 4), (__int64)L"OpenSearchListTemplate", (PWSTR *)&pv);
      if ( String >= 0 && *(_WORD *)pv )
        String = COpenSearchLocationCreator::_ValidateTemplate(this, (const unsigned __int16 *)pv);
      v4 = pv;
      pv = 0LL;
      CoTaskMemFree(v4);
      if ( String >= 0 )
      {
        v5 = 0;
        for ( i = 0LL; ; i += 8LL )
        {
          v7 = *((_QWORD *)this + 6);
          v8 = v7 ? *(_DWORD *)v7 : 0;
          if ( v5 >= v8 )
            break;
          v9 = *(_QWORD *)(i + *(_QWORD *)(v7 + 8));
          if ( !StrCmpCW(*((LPCWSTR *)this + 2), *(LPCWSTR *)v9) )
          {
            if ( *(_QWORD *)(v9 + 8) )
            {
              pv = 0LL;
              String = COpenSearchLocationCreator::_WriteFragmentToString(
                         v10,
                         *(struct IUnknown **)(v9 + 8),
                         (unsigned __int16 **)&pv);
              v11 = pv;
              if ( String >= 0 )
              {
                v12 = *((_QWORD *)this + 4);
                *(_QWORD *)&pvar.vt = 31LL;
                *(_OWORD *)&pvar.decVal.Lo32 = (unsigned __int64)pv;
                String = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v12 + 32LL))(
                           v12,
                           L"PropertyMap",
                           &pvar);
              }
              pv = 0LL;
              CoTaskMemFree(v11);
            }
            if ( String >= 0 )
            {
              if ( *(_QWORD *)(v9 + 16) )
              {
                v21 = 0LL;
                (***(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(v9 + 16))(
                  *(_QWORD *)(v9 + 16),
                  &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b,
                  &v21);
                v20 = 0LL;
                String = (*(__int64 (__fastcall **)(__int64, GUID *, struct INamedPropertyStore **))(*(_QWORD *)v21 + 24LL))(
                           v21,
                           &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                           &v20);
                if ( String >= 0 )
                  String = CopyNamedPropertyStore(*((struct INamedPropertyStore **)this + 4), v20);
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v21);
              }
              if ( String >= 0 && *(_DWORD *)(v9 + 24) )
                INamedPropertyStore_SetBool(*((_QWORD *)this + 4), L"LinkIsFilePath");
            }
          }
          ++v5;
        }
        if ( String >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          if ( (*(int (__fastcall **)(_QWORD, const wchar_t *, PROPVARIANT *))(**((_QWORD **)this + 4) + 24LL))(
                 *((_QWORD *)this + 4),
                 L"DataSourceCLSID",
                 &pvar) >= 0 )
          {
            v13 = String;
            if ( pvar.vt )
              v13 = -2147286953;
            String = v13;
          }
          PropVariantClear(&pvar);
          if ( String >= 0 )
          {
            v14 = *((_QWORD *)this + 4);
            LODWORD(pv) = 0;
            memset(&pvar, 0, sizeof(pvar));
            if ( (*(int (__fastcall **)(__int64, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v14 + 24LL))(
                   v14,
                   L"MaximumResultCount",
                   &pvar) < 0
              || (v15 = PropVariantToUInt32(&pvar, (ULONG *)&pv), PropVariantClear(&pvar), v15 < 0)
              || !(_DWORD)pv )
            {
              v16 = *((_QWORD *)this + 4);
              memset(&pvar, 0, sizeof(pvar));
              pvar.vt = 19;
              pvar.lVal = 100;
              return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v16 + 32LL))(
                                     v16,
                                     L"MaximumResultCount",
                                     &pvar);
            }
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147286953;
  }
  return (unsigned int)String;
}
