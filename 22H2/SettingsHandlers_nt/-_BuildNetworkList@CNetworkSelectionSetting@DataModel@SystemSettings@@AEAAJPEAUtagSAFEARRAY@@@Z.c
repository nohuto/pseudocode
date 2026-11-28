/*
 * XREFs of ?_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z @ 0x18009A800
 * Callers:
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009A6E8 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?NewNode@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@PEAV312@1@Z @ 0x18009C200 (-NewNode@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        struct tagSAFEARRAY *a2)
{
  SAFEARRAY *v2; // r12
  SystemSettings::DataModel::CNetworkSelectionSetting *v3; // r13
  int LBound; // esi
  LONG v5; // eax
  LONG v6; // ecx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  _OWORD *v9; // rax
  _OWORD *v10; // r14
  __int64 *v11; // rbx
  char *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  LONG plLbound[2]; // [rsp+20h] [rbp-68h] BYREF
  LONG v20; // [rsp+28h] [rbp-60h] BYREF
  __int64 v21; // [rsp+30h] [rbp-58h] BYREF
  SystemSettings::DataModel::CNetworkSelectionSetting *v22; // [rsp+38h] [rbp-50h]
  _QWORD *v23; // [rsp+40h] [rbp-48h]
  LONG rgIndices; // [rsp+A0h] [rbp+18h] BYREF
  LONG plUbound; // [rsp+A8h] [rbp+20h] BYREF

  v2 = a2;
  v3 = this;
  v22 = this;
  LBound = SafeArrayGetLBound(a2, 1u, plLbound);
  if ( LBound >= 0 )
  {
    LBound = SafeArrayGetUBound(v2, 1u, &plUbound);
    if ( LBound >= 0 )
    {
      v5 = plLbound[0];
      v6 = plUbound;
      if ( plLbound[0] <= plUbound )
      {
        while ( 1 )
        {
          rgIndices = v5;
          if ( v5 > v6 || LBound < 0 )
            break;
          v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
          v8 = (__int64)v7;
          v23 = v7;
          if ( v7 )
          {
            *v7 = 0LL;
            v7[1] = 0LL;
            v7[2] = 0LL;
            v7[3] = 0LL;
            v7[4] = 0LL;
            v7[5] = 0LL;
          }
          else
          {
            v8 = 0LL;
          }
          v21 = v8;
          if ( !v8 )
            return (unsigned int)-2147024882;
          v9 = CoTaskMemAlloc(0x20uLL);
          v10 = v9;
          v23 = v9;
          if ( !v9 )
          {
            LBound = -2147024882;
            v17 = *(void **)(v8 + 24);
            if ( v17 )
            {
              CoTaskMemFree(v17);
              *(_QWORD *)(v8 + 24) = 0LL;
            }
            *(_QWORD *)(v8 + 32) = 0LL;
            *(_QWORD *)(v8 + 40) = 0LL;
            if ( *(_QWORD *)v8 )
            {
              CoTaskMemFree(*(LPVOID *)v8);
              *(_QWORD *)v8 = 0LL;
            }
            *(_QWORD *)(v8 + 8) = 0LL;
            *(_QWORD *)(v8 + 16) = 0LL;
            operator delete((void *)v8);
            return (unsigned int)LBound;
          }
          *v9 = 0LL;
          v9[1] = 0LL;
          LBound = SafeArrayGetElement(v2, &rgIndices, v9);
          if ( LBound >= 0 )
          {
            if ( (*((_BYTE *)v10 + 8) & 2) == 0 || *((_BYTE *)v3 + 975) )
            {
              *(_DWORD *)(v8 + 52) = *((_DWORD *)v10 + 6);
              *(_DWORD *)(v8 + 48) = *((_DWORD *)v10 + 2);
              LBound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         v8,
                         *((const unsigned __int16 **)v10 + 2),
                         0xFFFFFFFFFFFFFFFFuLL);
              if ( LBound >= 0 )
              {
                LBound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           v8 + 24,
                           *(const unsigned __int16 **)v10,
                           0xFFFFFFFFFFFFFFFFuLL);
                if ( LBound >= 0 )
                {
                  try
                  {
                    v11 = (__int64 *)((char *)v22 + 872);
                    v12 = (char *)v22 + 872;
                    if ( (*((_BYTE *)v10 + 8) & 4) != 0 )
                    {
                      v13 = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::NewNode(
                              v12,
                              &v21,
                              0LL,
                              *v11);
                      if ( *v11 )
                        *(_QWORD *)(*v11 + 8) = v13;
                      else
                        v11[1] = v13;
                      *v11 = v13;
                    }
                    else
                    {
                      v14 = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::NewNode(
                              v12,
                              &v21,
                              *((_QWORD *)v22 + 110),
                              0LL);
                      v15 = (__int64 *)v11[1];
                      if ( v15 )
                        *v15 = v14;
                      else
                        *v11 = v14;
                      v11[1] = v14;
                    }
                    v8 = 0LL;
                    v21 = 0LL;
                  }
                  catch ( ATL::CAtlException v20 )
                  {
                    plLbound[1] = v20;
                    v3 = this;
                    v2 = a2;
                    LBound = v20;
                    v8 = v21;
                    v10 = v23;
                  }
                }
              }
            }
            SysFreeString(*(BSTR *)v10);
            SysFreeString(*((BSTR *)v10 + 2));
          }
          CoTaskMemFree(v10);
          if ( v8 )
          {
            v16 = *(void **)(v8 + 24);
            if ( v16 )
            {
              CoTaskMemFree(v16);
              *(_QWORD *)(v8 + 24) = 0LL;
            }
            *(_QWORD *)(v8 + 32) = 0LL;
            *(_QWORD *)(v8 + 40) = 0LL;
            if ( *(_QWORD *)v8 )
            {
              CoTaskMemFree(*(LPVOID *)v8);
              *(_QWORD *)v8 = 0LL;
            }
            *(_QWORD *)(v8 + 8) = 0LL;
            *(_QWORD *)(v8 + 16) = 0LL;
            operator delete((void *)v8);
          }
          v5 = rgIndices + 1;
          v6 = plUbound;
        }
      }
    }
  }
  return (unsigned int)LBound;
}
