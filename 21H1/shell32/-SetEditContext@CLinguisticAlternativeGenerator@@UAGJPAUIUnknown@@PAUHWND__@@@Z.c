/*
 * XREFs of ?SetEditContext@CLinguisticAlternativeGenerator@@UAGJPAUIUnknown@@PAUHWND__@@@Z @ 0x69BDC910
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UITfInputProcessorProfileMgr@@@?$ComPtr@UITfInputProcessorProfiles@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UITfInputProcessorProfileMgr@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BDB4C5 (--$As@UITfInputProcessorProfileMgr@@@-$ComPtr@UITfInputProcessorProfiles@@@WRL@Microsoft@@QBEJV-.c)
 *     ??$As@UITfSource@@@?$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UITfSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BDB525 (--$As@UITfSource@@@-$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UITfSource.c)
 */

HRESULT __stdcall CLinguisticAlternativeGenerator::SetEditContext(
        CLinguisticAlternativeGenerator *this,
        struct IUnknown *a2,
        HWND a3)
{
  HRESULT Instance; // esi
  _DWORD *v4; // ebx
  void *v6; // [esp+10h] [ebp-18h] BYREF
  void *v7[4]; // [esp+14h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  Instance = 0;
  *((_DWORD *)this + 35) = a3;
  v4 = (_DWORD *)((char *)this + 40);
  if ( a2 )
  {
    if ( *v4 )
    {
      return -2147467259;
    }
    else
    {
      Instance = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, char *))a2->QueryInterface)(
                   a2->QueryInterface,
                   a2,
                   &_GUID_aa80e7fd_2021_11d2_93e0_0060b067b86e,
                   (char *)this + 40);
      if ( Instance >= 0 )
      {
        if ( !*((_DWORD *)this + 5) )
        {
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 5);
          Instance = CoCreateInstance(
                       &CLSID_TF_ThreadMgr,
                       0,
                       1u,
                       &_GUID_aa80e801_2021_11d2_93e0_0060b067b86e,
                       (LPVOID *)this + 5);
        }
        if ( Instance >= 0 )
        {
          if ( !*((_DWORD *)this + 6) )
          {
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 6);
            Instance = CoCreateInstance(
                         &CLSID_TF_CategoryMgr,
                         0,
                         1u,
                         &_GUID_c3acefb5_f69d_4905_938f_fcadcf4be830,
                         (LPVOID *)this + 6);
          }
          if ( Instance >= 0 )
          {
            if ( !*((_DWORD *)this + 7) )
            {
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 7);
              Instance = CoCreateInstance(
                           &CLSID_TF_DisplayAttributeMgr,
                           0,
                           1u,
                           &_GUID_8ded7393_5db1_475c_9e71_a39111b0ff67,
                           (LPVOID *)this + 7);
            }
            if ( Instance >= 0 )
            {
              if ( !*((_DWORD *)this + 8) )
              {
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 8);
                Instance = CoCreateInstance(
                             &CLSID_TF_InputProcessorProfiles,
                             0,
                             1u,
                             &_GUID_1f02b6c5_7842_4ee6_8a0b_9a24183a95ca,
                             (LPVOID *)this + 8);
              }
              if ( Instance >= 0 )
              {
                if ( !*((_DWORD *)this + 9) )
                  Instance = Microsoft::WRL::ComPtr<ITfInputProcessorProfiles>::As<ITfInputProcessorProfileMgr>(
                               (_DWORD ***)this + 8,
                               (int *)this + 9);
                if ( Instance >= 0 )
                {
                  v7[0] = 0;
                  v8 = 0;
                  Instance = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>((_DWORD ***)this + 10, (int *)v7);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(int (__thiscall **)(_DWORD, void *, GUID *, char *, char *))(*(_DWORD *)v7[0] + 12))(
                                 *(_DWORD *)(*(_DWORD *)v7[0] + 12),
                                 v7[0],
                                 &IID_ITfTextEditSink,
                                 this != 0 ? (char *)this + 4 : 0,
                                 (char *)this + 52);
                    if ( Instance >= 0 )
                    {
                      v6 = 0;
                      LOBYTE(v8) = 1;
                      Instance = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>((_DWORD ***)this + 5, (int *)&v6);
                      if ( Instance >= 0 )
                        Instance = (*(int (__thiscall **)(_DWORD, void *, GUID *, char *, char *))(*(_DWORD *)v6 + 12))(
                                     *(_DWORD *)(*(_DWORD *)v6 + 12),
                                     v6,
                                     &IID_ITfActiveLanguageProfileNotifySink,
                                     this != 0 ? (char *)this + 8 : 0,
                                     (char *)this + 56);
                      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
                    }
                  }
                  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v7);
                }
              }
            }
          }
        }
      }
    }
  }
  else if ( *v4 )
  {
    if ( *((_DWORD *)this + 13) != -1 )
    {
      v7[0] = 0;
      v8 = 2;
      Instance = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>((_DWORD ***)this + 10, (int *)v7);
      if ( Instance >= 0 )
        Instance = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v7[0] + 16))(
                     *(_DWORD *)(*(_DWORD *)v7[0] + 16),
                     v7[0],
                     *((_DWORD *)this + 13));
      *((_DWORD *)this + 13) = -1;
      v8 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v7);
    }
    if ( *((_DWORD *)this + 5) && *((_DWORD *)this + 14) != -1 )
    {
      v7[0] = 0;
      v8 = 3;
      Instance = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>((_DWORD ***)this + 5, (int *)v7);
      if ( Instance >= 0 )
        Instance = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v7[0] + 16))(
                     *(_DWORD *)(*(_DWORD *)v7[0] + 16),
                     v7[0],
                     *((_DWORD *)this + 14));
      *((_DWORD *)this + 14) = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v7);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 10);
  }
  return Instance;
}
