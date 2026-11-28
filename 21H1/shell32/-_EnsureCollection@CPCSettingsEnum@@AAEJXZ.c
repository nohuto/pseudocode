/*
 * XREFs of ?_EnsureCollection@CPCSettingsEnum@@AAEJXZ @ 0x69AA954F
 * Callers:
 *     ?RunQuery@CPCSettingsEnum@@QAEJPAUIItemCollectionFactory@@@Z @ 0x69AA9138 (-RunQuery@CPCSettingsEnum@@QAEJPAUIItemCollectionFactory@@@Z.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AAEJW4IndexOption@1@I@Z @ 0x69AA977F (-_EnsureIndexBase@CPCSettingsEnum@@AAEJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AAPAUIItemCollection@@PAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCDeferredCollectionNotifier@@AAPAUIItemCollection@@$$QAPAUIUnknown@@@Z @ 0x69AA6E22 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AAPAUIItemCollection@@PAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@PAX@Details@WRL@Microsoft@@YGJPAPAVCItemCollectionSink@@$$QAPAX@Z @ 0x69AA6FC6 (--$MakeAndInitialize@VCItemCollectionSink@@V1@PAX@Details@WRL@Microsoft@@YGJPAPAVCItemCollection.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z @ 0x69AA7F6A (-GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z.c)
 *     ?_RealizeCollection@CPCSettingsEnum@@AAEJXZ @ 0x69AAA7F7 (-_RealizeCollection@CPCSettingsEnum@@AAEJXZ.c)
 */

int __thiscall CPCSettingsEnum::_EnsureCollection(CPCSettingsEnum *this)
{
  int CountOnBackgroundThread; // edi
  signed int LastError; // eax
  bool v4; // sf
  int v5; // eax
  DWORD v6; // eax
  signed int v7; // eax
  bool v8; // sf
  int (__thiscall *v9)(_DWORD, _DWORD, int, _DWORD, struct IItemCollection **, _DWORD *, _BYTE *); // ecx
  int (__thiscall *v10)(_DWORD, _DWORD, int, _DWORD, char *, _DWORD *, _BYTE *); // ecx
  void *v11; // ecx
  int v13; // [esp-18h] [ebp-54h]
  unsigned int *v14; // [esp+0h] [ebp-3Ch]
  unsigned int *v15; // [esp+4h] [ebp-38h]
  struct IUnknown *v16; // [esp+10h] [ebp-2Ch] BYREF
  struct IItemCollection *v17; // [esp+14h] [ebp-28h] BYREF
  _BYTE v18[4]; // [esp+18h] [ebp-24h] BYREF
  HANDLE hHandle; // [esp+1Ch] [ebp-20h] BYREF
  CDeferredCollectionNotifier *v20; // [esp+20h] [ebp-1Ch] BYREF
  struct IUnknown *v21; // [esp+24h] [ebp-18h] BYREF
  _DWORD v22[4]; // [esp+28h] [ebp-14h] BYREF
  int v23; // [esp+38h] [ebp-4h]

  v13 = *((_DWORD *)this + 13);
  CountOnBackgroundThread = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, char *, _DWORD *, _BYTE *))(*(_DWORD *)v13 + 16))(
                              *(_DWORD *)(*(_DWORD *)v13 + 16),
                              v13,
                              1,
                              0,
                              (char *)this + 72,
                              v22,
                              v18);
  if ( CountOnBackgroundThread >= 0 && v22[0] != 1 )
  {
    IUnknown_SetSite(*((IUnknown **)this + 13), *((IUnknown **)this + 5));
    if ( *((_DWORD *)this + 9) != 1 )
    {
      CountOnBackgroundThread = (int)CItemCollectionSink::GetCountOnBackgroundThread(
                                       0,
                                       *((struct IItemCollection **)this + 13),
                                       (CPCSettingsEnum *)((char *)this + 72),
                                       v14,
                                       v15);
LABEL_33:
      IUnknown_SetSite(*((IUnknown **)this + 13), 0);
      return CountOnBackgroundThread;
    }
    v23 = 0;
    hHandle = CreateEventExW(0, 0, 1u, 0x1F0003u);
    if ( hHandle == (HANDLE)-1 )
    {
      LastError = GetLastError();
      CountOnBackgroundThread = LastError;
      v4 = LastError < 0;
      if ( LastError <= 0 )
      {
LABEL_9:
        if ( !v4 )
        {
          v21 = 0;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
          CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void *>(
                                      &v21,
                                      &hHandle);
          if ( CountOnBackgroundThread >= 0 )
          {
            v20 = 0;
            LOBYTE(v23) = 2;
            v16 = v21;
            v17 = (struct IItemCollection *)*((_DWORD *)this + 13);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
            CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection * &,IUnknown *>(
                                        &v20,
                                        &v17,
                                        &v16);
            if ( CountOnBackgroundThread >= 0 )
            {
              v5 = 0;
              v22[0] = 0;
              while ( !v5
                   && !(*(int (__thiscall **)(_DWORD, char *))(*((_DWORD *)this + 1) + 12))(
                         *(_DWORD *)(*((_DWORD *)this + 1) + 12),
                         (char *)this + 4) )
              {
                v6 = WaitForSingleObject(hHandle, 0x1F4u);
                if ( v6 == 258 )
                {
                  CountOnBackgroundThread = CPCSettingsEnum::_RealizeCollection(this);
                }
                else if ( v6 == -1 )
                {
                  v7 = GetLastError();
                  CountOnBackgroundThread = v7;
                  v8 = v7 < 0;
                  if ( v7 > 0 )
                  {
                    CountOnBackgroundThread = (unsigned __int16)v7 | 0x80070000;
                    v8 = 1;
                  }
                  if ( !v8 )
                  {
                    CountOnBackgroundThread = -2147467259;
                    break;
                  }
                }
                if ( CountOnBackgroundThread < 0 )
                  break;
                v9 = *(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, struct IItemCollection **, _DWORD *, _BYTE *))(**((_DWORD **)this + 13) + 16);
                CountOnBackgroundThread = v9(v9, *((_DWORD *)this + 13), 1, 0, &v17, v22, v18);
                if ( CountOnBackgroundThread < 0 )
                  break;
                v5 = v22[0];
              }
              if ( (*(int (__thiscall **)(_DWORD, char *))(*((_DWORD *)this + 1) + 12))(
                     *(_DWORD *)(*((_DWORD *)this + 1) + 12),
                     (char *)this + 4) )
              {
                (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 13) + 20))(
                  *(_DWORD *)(**((_DWORD **)this + 13) + 20),
                  *((_DWORD *)this + 13));
              }
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
          }
          LOBYTE(v23) = 0;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
          if ( CountOnBackgroundThread >= 0 )
          {
            v10 = *(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, char *, _DWORD *, _BYTE *))(**((_DWORD **)this + 13)
                                                                                               + 16);
            CountOnBackgroundThread = v10(v10, *((_DWORD *)this + 13), 1, 0, (char *)this + 72, v22, v18);
          }
        }
        v23 = 3;
        if ( !CAutoHandle_Policy<void *>::IsEmpty(hHandle) )
          CloseHandle(v11);
        goto LABEL_33;
      }
      CountOnBackgroundThread = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      CountOnBackgroundThread = 0;
    }
    v4 = CountOnBackgroundThread < 0;
    goto LABEL_9;
  }
  return CountOnBackgroundThread;
}
