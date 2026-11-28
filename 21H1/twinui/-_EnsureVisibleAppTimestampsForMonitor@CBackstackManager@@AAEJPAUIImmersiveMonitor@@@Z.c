/*
 * XREFs of ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x101D5AE2
 * Callers:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UAGJXZ @ 0x101D5180 (-EnsureVisibleAppTimestamps@CBackstackManager@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77 (-IsBiDiLocale@@YGHK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z @ 0x100C95C2 (-SetActivationTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z @ 0x100C98CF (-SetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetItem@?$CSimpleHashTable@PAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABQAUIImmersiveMonitor@@AAV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@@Z @ 0x101D523C (-GetItem@-$CSimpleHashTable@PAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@V-$CDef.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAUIImmersiveMonitor@@ABV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@PAV345@@Z @ 0x101D58FD (-_AddUpdateItem@-$CSimpleHashTable@PAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@.c)
 *     ?_CacheAppLayout@CBackstackManager@@AAEJPAUIAppLayout@@@Z @ 0x101D5981 (-_CacheAppLayout@CBackstackManager@@AAEJPAUIAppLayout@@@Z.c)
 */

int __thiscall CBackstackManager::_EnsureVisibleAppTimestampsForMonitor(CBackstackManager *this, IUnknown *punk)
{
  void *v3; // edi
  LANGID ThreadUILanguage; // ax
  int v5; // eax
  struct IAppLayout *v6; // edi
  int v7; // ebx
  int v8; // esi
  CBackstackManager *v9; // ebx
  DWORD v10; // ecx
  bool v11; // al
  _FILETIME *v12; // edx
  int v13; // ecx
  void *v14; // ecx
  _FILETIME v16; // [esp+Ch] [ebp-70h] BYREF
  __int64 v17; // [esp+14h] [ebp-68h] BYREF
  _FILETIME v18; // [esp+1Ch] [ebp-60h]
  IUnknown *v19; // [esp+24h] [ebp-58h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+28h] [ebp-54h] BYREF
  int v21; // [esp+30h] [ebp-4Ch] BYREF
  void *ppvOut; // [esp+34h] [ebp-48h] BYREF
  int v23; // [esp+38h] [ebp-44h] BYREF
  CBackstackManager *v24; // [esp+3Ch] [ebp-40h] BYREF
  struct IAppLayout *v25; // [esp+40h] [ebp-3Ch] BYREF
  _BYTE v26[4]; // [esp+44h] [ebp-38h] BYREF
  int v27; // [esp+48h] [ebp-34h]

  ppvOut = 0;
  v19 = punk;
  v24 = this;
  if ( IUnknown_QueryService(punk, &stru_10037DAC, &_GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3, &ppvOut) >= 0 )
  {
    v25 = 0;
    v3 = ppvOut;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
    if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, struct IAppLayout **))(*(_DWORD *)v3 + 16))(
           *(_DWORD *)(*(_DWORD *)v3 + 16),
           v3,
           &_GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
           &v25) >= 0 )
    {
      v21 = 0;
      CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        (_DWORD *)this + 27,
        (int)&v19,
        &v21);
      v23 = 0;
      ThreadUILanguage = GetThreadUILanguage();
      v5 = IsBiDiLocale((void *)ThreadUILanguage);
      v6 = v25;
      v7 = v5 != 0 ? -1 : 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      if ( (*(int (__thiscall **)(_DWORD, struct IAppLayout *, _DWORD, int, _DWORD, int *))(*(_DWORD *)v6 + 68))(
             *(_DWORD *)(*(_DWORD *)v6 + 68),
             v6,
             0,
             v7,
             0,
             &v23) >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v8 = v21;
        v9 = v24;
        v18 = SystemTimeAsFileTime;
        v16 = SystemTimeAsFileTime;
        while ( 1 )
        {
          if ( (*(int (__thiscall **)(_DWORD, int, int, _BYTE *))(*(_DWORD *)v23 + 12))(
                 *(_DWORD *)(*(_DWORD *)v23 + 12),
                 v23,
                 1,
                 v26) < 0 )
            goto LABEL_19;
          if ( *((_DWORD *)v9 + 20) )
          {
            BackstackHelpers::SetBackstackTimestampForApp(v27, (int *)&SystemTimeAsFileTime);
            v10 = (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime + 1LL) >> 32;
            ++SystemTimeAsFileTime.dwLowDateTime;
            SystemTimeAsFileTime.dwHighDateTime = v10;
          }
          else
          {
            BackstackHelpers::SetBackstackTimestampForApp(v27, (int *)&BackstackHelpers::s_FILETIME_MAX);
          }
          v24 = 0;
          (*(void (__thiscall **)(_DWORD, int, CBackstackManager **))(*(_DWORD *)v27 + 36))(
            *(_DWORD *)(*(_DWORD *)v27 + 36),
            v27,
            &v24);
          v11 = v8
             && !(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v8 + 88))(
                   *(_DWORD *)(*(_DWORD *)v8 + 88),
                   v8,
                   v27);
          if ( v24 )
            break;
          if ( v11 )
          {
            v12 = &v16;
LABEL_17:
            BackstackHelpers::SetActivationTimestampForApp(v27, (int *)v12);
          }
        }
        v12 = (_FILETIME *)&v17;
        v17 = *(_QWORD *)&v18 + 1LL;
        goto LABEL_17;
      }
      v9 = v24;
LABEL_19:
      CBackstackManager::_CacheAppLayout(v9, v25);
      CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        (int)v9 + 108,
        v13,
        &v19,
        (int *)&v25,
        v13);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
  }
  v14 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return 0;
}
