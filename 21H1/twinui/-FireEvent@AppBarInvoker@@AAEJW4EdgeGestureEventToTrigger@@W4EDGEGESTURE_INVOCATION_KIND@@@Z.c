/*
 * XREFs of ?FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x102353ED
 * Callers:
 *     ?CancelSwipe@AppBarInvoker@@UAGJXZ @ 0x10235260 (-CancelSwipe@AppBarInvoker@@UAGJXZ.c)
 *     ?CommitSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z @ 0x102352C0 (-CommitSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z.c)
 *     ?ContinueSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z @ 0x10235310 (-ContinueSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z.c)
 *     ?InvokeForApp@AppBarInvoker@@UAGJPAUIImmersiveApplication@@@Z @ 0x102356F0 (-InvokeForApp@AppBarInvoker@@UAGJPAUIImmersiveApplication@@@Z.c)
 *     ?StartSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z @ 0x10235850 (-StartSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAppBarTask@@QAE@PAUHWND__@@W4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x10235116 (--0CAppBarTask@@QAE@PAUHWND__@@W4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 *     ?InitializeScheduler@AppBarInvoker@@AAEJXZ @ 0x102355AB (-InitializeScheduler@AppBarInvoker@@AAEJXZ.c)
 */

int __thiscall AppBarInvoker::FireEvent(AppBarInvoker *this, int a2, int a3)
{
  AppBarInvoker *v3; // esi
  _DWORD *v4; // ebx
  void *v5; // eax
  int v6; // edi
  int v8; // edi
  int v9; // edx
  _DWORD *v10; // eax
  void *v11; // eax
  unsigned int v12; // [esp+0h] [ebp-1Ch]
  const char *v13; // [esp+4h] [ebp-18h]
  int v14; // [esp+8h] [ebp-14h]
  int v15; // [esp+Ch] [ebp-10h] BYREF
  AppBarInvoker *v16; // [esp+10h] [ebp-Ch]
  void *ppvOut; // [esp+14h] [ebp-8h] BYREF
  int v18; // [esp+18h] [ebp-4h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  v3 = this;
  v4 = 0;
  v16 = this;
  if ( *((_DWORD *)this + 11) )
  {
    if ( !*((_DWORD *)this + 7) )
    {
      v5 = (void *)AppBarInvoker::InitializeScheduler(this);
      v6 = (int)v5;
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          335,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
          v5,
          v12,
          v13,
          v14);
        return v6;
      }
    }
    if ( a2 == 1 )
    {
      ppvOut = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)v3 + 2),
             &IID_IImmersiveApplicationManager,
             &_GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)ppvOut + 32))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 32),
          ppvOut,
          *((_DWORD *)v3 + 11),
          1);
        v3 = v16;
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    }
    v8 = *((_DWORD *)v3 + 11);
    v18 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *))(*(_DWORD *)v8 + 12))(
           *(_DWORD *)(*(_DWORD *)v8 + 12),
           v8,
           0,
           &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v18);
    if ( v6 < 0 )
    {
      v9 = 350;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        v9,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (void *)v6,
        v12,
        v13,
        v14);
      goto LABEL_23;
    }
    v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v18 + 16))(*(_DWORD *)(*(_DWORD *)v18 + 16), v18, &v15);
    if ( v6 < 0 )
    {
      v9 = 353;
      goto LABEL_22;
    }
    v10 = operator new(0x34u);
    if ( v10 )
      v4 = CAppBarTask::CAppBarTask(v10, v15, a2, a3);
    if ( !v4 )
    {
      v6 = -2147024882;
      v9 = 356;
      goto LABEL_22;
    }
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v4 + 4))(*(_DWORD *)(*v4 + 4), v4);
    v11 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *, int *, int, IMAGE_DOS_HEADER *))(**((_DWORD **)v16 + 7)
                                                                                                  + 12))(
                    *(_DWORD *)(**((_DWORD **)v16 + 7) + 12),
                    *((_DWORD *)v16 + 7),
                    v4,
                    TOID_EdgeGestureCallbacks,
                    v15,
                    &_ImageBase);
    v6 = (int)v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        360,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        v11,
        v12,
        v13,
        v14);
      (*(void (__thiscall **)(_DWORD, _DWORD *))(*v4 + 8))(*(_DWORD *)(*v4 + 8), v4);
LABEL_23:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      return v6;
    }
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v4 + 8))(*(_DWORD *)(*v4 + 8), v4);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  }
  return 0;
}
