/*
 * XREFs of ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180159A10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@Z @ 0x18015AD80 (--$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@-$CSingletonHelper@URadioNotification@Da.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSingletonInit(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  LPVOID *ppv; // rsi
  __int64 v3; // rcx
  HRESULT Instance; // ebx
  IUnknown *v5; // rbx
  IUnknown **v6; // r14
  __int64 v7; // rcx
  IUnknown *v8; // rcx
  int v10; // [rsp+40h] [rbp-20h] BYREF
  __int128 v11; // [rsp+48h] [rbp-18h]
  int v12; // [rsp+58h] [rbp-8h]
  int v13; // [rsp+5Ch] [rbp-4h]
  IUnknown *pProxy; // [rsp+80h] [rbp+20h] BYREF
  char *v15; // [rsp+88h] [rbp+28h]

  ppv = (LPVOID *)((char *)this + 184);
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Instance = CoCreateInstance(&CLSID_RadioManagementAPI, 0LL, 4u, &GUID_db3afbfb_08e6_46c6_aa70_bf9a34c30ab7, ppv);
  if ( Instance >= 0 )
  {
    pProxy = 0LL;
    Instance = (**(__int64 (__fastcall ***)(LPVOID, GUID *, IUnknown **))*ppv)(
                 *ppv,
                 &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                 &pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
      if ( Instance >= 0 )
      {
        v5 = pProxy;
        v6 = (IUnknown **)((char *)this + 192);
        v7 = *((_QWORD *)this + 24);
        if ( v7 )
        {
          *v6 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, char *))v5->__vftable[1].AddRef)(
                     v5,
                     &GUID_b453e674_f489_41c5_9955_983c9fc264b2,
                     (char *)this + 192);
        if ( Instance >= 0 )
        {
          Instance = CoSetProxyBlanket(*v6, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, char *, char *))(*v6)->__vftable[1].Release)(
                         *v6,
                         (char *)this + 168,
                         (char *)this + 200);
        }
      }
    }
    v8 = pProxy;
    if ( pProxy )
    {
      pProxy = 0LL;
      ((void (__fastcall *)(IUnknown *))v8->Release)(v8);
    }
  }
  if ( Instance >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
    v15 = (char *)this + 208;
    Instance = (*(__int64 (__fastcall **)(LPVOID, char *, char *, IUnknown **))(*(_QWORD *)*ppv + 40LL))(
                 *ppv,
                 (char *)this + 248,
                 (char *)this + 252,
                 &pProxy);
    if ( this != (SystemSettings::DataModel::CRadioDataManagerSingleton *)-208LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
  }
  v10 = 3;
  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  pProxy = (IUnknown *)&v10;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_d74c9b7b7f3c7bee192d39fd2da26636_>(
    this,
    &pProxy);
  return (unsigned int)Instance;
}
