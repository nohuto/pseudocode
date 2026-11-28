/*
 * XREFs of _DllGetClassObject@12 @ 0x699382A0
 * Callers:
 *     ?TaskCondEval_COMCondition@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x698A8730 (-TaskCondEval_COMCondition@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?_CreateFromDllGetClassObject@@YGJP6GJABU_GUID@@0PAPAX@Z0PAUIUnknown@@01@Z @ 0x6991D403 (-_CreateFromDllGetClassObject@@YGJP6GJABU_GUID@@0PAPAX@Z0PAUIUnknown@@01@Z.c)
 *     ?_SetThreadID@@YGKPAX@Z @ 0x69967ED0 (-_SetThreadID@@YGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x699238BA (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CInstClassFactory@@QAE@ABU_GUID@@@Z @ 0x69A1D49C (--0CInstClassFactory@@QAE@ABU_GUID@@@Z.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  GUID *v3; // edx
  const IID *v4; // ecx
  LPVOID *v5; // edi
  unsigned int v6; // esi
  bool v7; // cf
  const IID *v8; // esi
  const IID *v9; // ecx
  HRESULT v10; // ebx
  GUID *v11; // edx
  unsigned int v12; // esi
  HRESULT result; // eax
  int (__stdcall ***v14)(struct IClassFactory *, const struct _GUID *, void **); // edi
  int (__stdcall **v15)(struct IClassFactory *, const struct _GUID *, void **); // ecx
  const IID *v16; // edx
  unsigned int v17; // esi
  _DWORD *v18; // edi
  unsigned int v19; // eax
  _DWORD *v20; // ebx
  _DWORD *v21; // ecx
  unsigned int v22; // esi
  const IID *v23; // edx
  CInstClassFactory *v24; // eax
  CInstClassFactory *v25; // esi
  HRESULT v26; // edi
  HKEY *v27; // eax
  LSTATUS v28; // eax
  bool v29; // sf
  const struct _GUID *v30; // [esp+0h] [ebp-270h]
  const struct _GUID *v31; // [esp+0h] [ebp-270h]
  const struct _GUID *v32; // [esp+4h] [ebp-26Ch]
  const struct _GUID *v33; // [esp+4h] [ebp-26Ch]
  int i; // [esp+18h] [ebp-258h] BYREF
  WCHAR SubKey[256]; // [esp+1Ch] [ebp-254h] BYREF
  _BYTE v36[80]; // [esp+21Ch] [ebp-54h] BYREF

  v3 = &IID_IClassFactory;
  v4 = riid;
  v5 = ppv;
  v6 = 12;
  *ppv = 0;
  while ( v4->Data1 == v3->Data1 )
  {
    v4 = (const IID *)((char *)v4 + 4);
    v3 = (GUID *)((char *)v3 + 4);
    v7 = v6 < 4;
    v6 -= 4;
    if ( v7 )
    {
      v8 = riid;
      goto LABEL_5;
    }
  }
  v8 = riid;
  if ( !IsEqualGUID(v30, v32)
    && (!IsEqualGUID(v30, v32) || !IsEqualGUID(v30, v32))
    && (!IsEqualGUID(v30, v32) || !IsEqualGUID(v31, v33)) )
  {
    return -2147221231;
  }
LABEL_5:
  v9 = v8;
  v10 = -2147221231;
  v11 = &IID_IClassFactory;
  v12 = 12;
  while ( v9->Data1 == v11->Data1 )
  {
    v9 = (const IID *)((char *)v9 + 4);
    v11 = (GUID *)((char *)v11 + 4);
    v7 = v12 < 4;
    v12 -= 4;
    if ( v7 )
      goto LABEL_16;
  }
  if ( !IsEqualGUID(v30, v32) )
    goto LABEL_24;
LABEL_16:
  v14 = &off_6980BF98;
  do
  {
    v15 = v14[2];
    if ( !v15 )
      break;
    v16 = rclsid;
    v17 = 12;
    while ( (int (__stdcall *)(struct IClassFactory *, const struct _GUID *, void **))v16->Data1 == *v15 )
    {
      v16 = (const IID *)((char *)v16 + 4);
      ++v15;
      v7 = v17 < 4;
      v17 -= 4;
      if ( v7 )
      {
        v10 = 0;
        *ppv = v14;
        break;
      }
    }
    v14 += 4;
  }
  while ( v10 < 0 );
  v5 = ppv;
LABEL_24:
  if ( v10 >= 0 )
    return v10;
  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::initOnceInProc_,
    _lambda_3bc8fd1c8a33b33b192fdb3aab8a6e20_::_lambda_invoker_stdcall_,
    0,
    0);
  byte_69D447B8 = 1;
  *v5 = 0;
  v18 = (_DWORD *)((*(int (__thiscall **)(_DWORD, int *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                                                        + 16))(
                     *(_DWORD *)(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                               + 16),
                     &Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_)
                 + 4);
  v19 = (*(int (__thiscall **)(_DWORD, int *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                                             + 20))(
          *(_DWORD *)(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                    + 20),
          &Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_);
  for ( i = v19; (unsigned int)v18 < v19; ++v18 )
  {
    v20 = (_DWORD *)*v18;
    if ( *v18 )
    {
      v21 = (_DWORD *)v20[1];
      v22 = 12;
      v23 = rclsid;
      while ( *v21 == v23->Data1 )
      {
        ++v21;
        v23 = (const IID *)((char *)v23 + 4);
        v7 = v22 < 4;
        v22 -= 4;
        if ( v7 )
        {
          i = 5;
          v10 = ((int (__fastcall *)(_DWORD, const IID *, int *, _DWORD *, const IID *const, LPVOID *))*v20)(
                  *v20,
                  v23,
                  &i,
                  v20,
                  riid,
                  ppv);
          goto LABEL_34;
        }
      }
      v19 = i;
    }
  }
  v10 = -2147221231;
LABEL_34:
  if ( v10 >= 0 )
    return v10;
  v24 = (CInstClassFactory *)operator new(0x2Cu, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v24 )
    return v10;
  v25 = CInstClassFactory::CInstClassFactory(v24, rclsid);
  if ( !v25 )
    return v10;
  SHStringFromGUIDW((char *)v25 + 20, v36, 39);
  v26 = StringCchPrintfW(SubKey, 0xFFu, L"CLSID\\%s\\Instance", v36);
  if ( v26 >= 0 )
  {
    v27 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((char *)v25 + 16);
    v28 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, v27);
    v26 = v28;
    v29 = v28 < 0;
    if ( v28 > 0 )
    {
      v26 = (unsigned __int16)v28 | 0x80070000;
      v29 = 1;
    }
    if ( !v29 )
      v26 = (**(int (__thiscall ***)(_DWORD, CInstClassFactory *, const IID *const, LPVOID *))v25)(
              **(_DWORD **)v25,
              v25,
              riid,
              ppv);
  }
  (*(void (__thiscall **)(_DWORD, CInstClassFactory *))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
  result = v26;
  if ( v26 < 0 )
    return v10;
  return result;
}
