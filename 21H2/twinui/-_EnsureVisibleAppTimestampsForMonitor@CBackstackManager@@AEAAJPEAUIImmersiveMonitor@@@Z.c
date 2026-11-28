/*
 * XREFs of ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801786C0
 * Callers:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x180177BF0 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x180038264 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180084DE0 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801342C8 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveMonitor@@AEBV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@PEAV345@@Z @ 0x18017846C (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@.c)
 *     ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x180178574 (-_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAX@Z @ 0x180178B18 (-s_LookupEntry@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@P.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x180178D28 (-SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::_EnsureVisibleAppTimestampsForMonitor(CBackstackManager *this, IUnknown *punk)
{
  void *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  LANGID ThreadUILanguage; // ax
  int v8; // eax
  struct IAppLayout *v9; // rdi
  unsigned int v10; // esi
  _FILETIME v11; // rdi
  const struct _FILETIME *v12; // r8
  unsigned __int64 v13; // rdx
  const struct _FILETIME *v14; // r8
  bool v15; // al
  struct IImmersiveApplication *v16; // rdx
  __int64 v17; // rdx
  void *v18; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-69h] BYREF
  struct IAppLayout *v21; // [rsp+38h] [rbp-61h] BYREF
  int v22; // [rsp+40h] [rbp-59h] BYREF
  __int64 v23; // [rsp+48h] [rbp-51h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-49h] BYREF
  __int64 v25; // [rsp+58h] [rbp-41h] BYREF
  __int64 v26; // [rsp+60h] [rbp-39h] BYREF
  IUnknown *v27; // [rsp+68h] [rbp-31h] BYREF
  _FILETIME v28; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v29[8]; // [rsp+80h] [rbp-19h] BYREF
  BackstackHelpers *v30; // [rsp+88h] [rbp-11h]

  ppvOut = 0LL;
  v27 = punk;
  if ( IUnknown_QueryService(punk, &stru_1804A5250, &GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3, &ppvOut) >= 0 )
  {
    v21 = 0LL;
    v3 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    if ( (*(int (__fastcall **)(void *, GUID *, struct IAppLayout **))(*(_QWORD *)v3 + 32LL))(
           v3,
           &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
           &v21) >= 0 )
    {
      v4 = *((_QWORD *)this + 25);
      v5 = 0LL;
      v25 = 0LL;
      if ( v4 )
      {
        v6 = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v4,
               *((unsigned int *)this + 47),
               &v27);
        if ( *(_DWORD *)v6 == 1 )
        {
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
            &v25,
            (__int64 *)(v6 + 16));
          v5 = v25;
        }
      }
      v23 = 0LL;
      ThreadUILanguage = GetThreadUILanguage();
      v8 = IsBiDiLocale(ThreadUILanguage);
      v9 = v21;
      v10 = v8 != 0 ? 0xFFFFFFFE : 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      if ( (*(int (__fastcall **)(struct IAppLayout *, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v9 + 136LL))(
             v9,
             0LL,
             v10 + 1,
             0LL,
             &v23) >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v11 = SystemTimeAsFileTime;
        v28 = SystemTimeAsFileTime;
        while ( 1 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v23 + 24LL))(v23, 1LL, v29) < 0 )
            goto LABEL_21;
          if ( *((_DWORD *)this + 37) )
          {
            BackstackHelpers::SetBackstackTimestampForApp(
              v30,
              (struct IImmersiveApplication *)&SystemTimeAsFileTime,
              v12);
            v13 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) + ++SystemTimeAsFileTime.dwLowDateTime;
            SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v13);
          }
          else
          {
            BackstackHelpers::SetBackstackTimestampForApp(
              v30,
              (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MAX,
              v12);
          }
          v22 = 0;
          (*(void (__fastcall **)(BackstackHelpers *, int *))(*(_QWORD *)v30 + 72LL))(v30, &v22);
          v15 = v5 && !(*(unsigned int (__fastcall **)(__int64, BackstackHelpers *))(*(_QWORD *)v5 + 176LL))(v5, v30);
          if ( v22 )
            break;
          if ( v15 )
          {
            v16 = (struct IImmersiveApplication *)&v28;
LABEL_20:
            BackstackHelpers::SetActivationTimestampForApp(v30, v16, v14);
          }
        }
        v16 = (struct IImmersiveApplication *)&v26;
        v26 = v11.dwLowDateTime + 1LL + (HIDWORD(*(unsigned __int64 *)&v11) << 32);
        goto LABEL_20;
      }
LABEL_21:
      CBackstackManager::_CacheAppLayout(this, v21);
      CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        (_DWORD *)this + 46,
        v17,
        &v27,
        (__int64 *)&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  v18 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return 0LL;
}
