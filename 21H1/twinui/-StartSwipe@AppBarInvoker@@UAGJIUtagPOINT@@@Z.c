/*
 * XREFs of ?StartSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z @ 0x10235850
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z @ 0x1009CFA8 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DismissAllLightDismiss@AppBarInvoker@@AAEXXZ @ 0x10235351 (-DismissAllLightDismiss@AppBarInvoker@@AAEXXZ.c)
 *     ?FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x102353ED (-FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

int __userpurge AppBarInvoker::StartSwipe@<eax>(
        unsigned int a1@<edi>,
        const char *a2@<esi>,
        AppBarInvoker *this,
        unsigned int a4,
        struct tagPOINT a5)
{
  void *v6; // eax
  int v7; // esi
  void *v8; // edi
  int v9; // eax
  int v10; // edx
  int v11; // eax
  int v12; // edi
  int v13; // edx
  int (__thiscall *v14)(_DWORD, _DWORD, _DWORD, int, int); // ecx
  int v15; // [esp-Ch] [ebp-28h]
  const char *v18; // [esp+0h] [ebp-1Ch]
  int v19; // [esp+4h] [ebp-18h] BYREF
  int v20; // [esp+8h] [ebp-14h] BYREF
  void *ppvOut; // [esp+Ch] [ebp-10h] BYREF
  int v22; // [esp+10h] [ebp-Ch] BYREF
  int v23; // [esp+14h] [ebp-8h] BYREF
  bool v24; // [esp+1Bh] [ebp-1h]
  int retaddr; // [esp+20h] [ebp+4h]

  if ( !*((_DWORD *)this + 9) )
    return 2;
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v6 = (void *)IUnknown_QueryService(
                 *((IUnknown **)this - 1),
                 (const GUID *const)&SID_EdgeUi,
                 &_GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                 &ppvOut);
  v7 = (int)v6;
  if ( (int)v6 >= 0 )
  {
    v23 = 0;
    v8 = ppvOut;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    v9 = (*(int (__thiscall **)(_DWORD, void *, LONG, LONG, int, int *))(*(_DWORD *)v8 + 12))(
           *(_DWORD *)(*(_DWORD *)v8 + 12),
           v8,
           a5.x,
           a5.y,
           1,
           &v23);
    v7 = v9 != -2147023728 ? v9 : 0;
    if ( v7 < 0 )
    {
      v10 = 203;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        v10,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (void *)v7,
        a1,
        a2,
        (int)v18);
      goto LABEL_29;
    }
    if ( (*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 9) + 28))(
           *(_DWORD *)(**((_DWORD **)this + 9) + 28),
           *((_DWORD *)this + 9)) )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 9) + 16))(
        *(_DWORD *)(**((_DWORD **)this + 9) + 16),
        *((_DWORD *)this + 9),
        0);
      v11 = *((_DWORD *)this + 8);
      if ( v11 )
      {
        if ( (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v11 + 52))(
               *(_DWORD *)(*(_DWORD *)v11 + 52),
               v11,
               v23,
               &v20) >= 0
          && v20 )
        {
          v7 = AppBarInvoker::FireEvent((AppBarInvoker *)((char *)this - 12), 0, 0);
          if ( v7 < 0 )
          {
            v10 = 216;
            goto LABEL_27;
          }
          v7 = AppBarInvoker::FireEvent((AppBarInvoker *)((char *)this - 12), 1, 0);
          if ( v7 < 0 )
          {
            v10 = 217;
            goto LABEL_27;
          }
          v7 = 2;
LABEL_29:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
          goto LABEL_30;
        }
      }
    }
    v24 = 1;
    if ( v23
      && ((*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v23 + 164))(*(_DWORD *)(*(_DWORD *)v23 + 164), v23, 5)
       || (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v23 + 164))(*(_DWORD *)(*(_DWORD *)v23 + 164), v23, 0)) )
    {
      v22 = 0;
      v12 = v23;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
      v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *))(*(_DWORD *)v12 + 12))(
             *(_DWORD *)(*(_DWORD *)v12 + 12),
             v12,
             0,
             &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v22);
      if ( v7 < 0 )
      {
        v13 = 232;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          v13,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
          (void *)v7,
          a1,
          a2,
          (int)v18);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
        goto LABEL_29;
      }
      v7 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v22 + 16))(
             *(_DWORD *)(*(_DWORD *)v22 + 16),
             v22,
             &v19);
      if ( v7 < 0 )
      {
        v13 = 235;
        goto LABEL_23;
      }
      v24 = (int)CoreIsWindowServiceSupported(v19, &SID_EdgeGesture) < 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
      if ( !v24 )
      {
        AppBarInvoker::DismissAllLightDismiss((IUnknown **)this - 3);
        v15 = v23;
        *(struct tagPOINT *)((char *)this + 20) = a5;
        *((_BYTE *)this + 28) = 0;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((int *)this + 8, v15);
        v14 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int))(**((_DWORD **)this + 9) + 12);
        v7 = v14(v14, *((_DWORD *)this + 9), *((_DWORD *)this - 1), v23, 1);
        if ( v7 < 0 )
        {
          v10 = 252;
          goto LABEL_27;
        }
      }
    }
    v7 = 2 * v24;
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    194,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
    v6,
    (unsigned int)a2,
    v18,
    v19);
LABEL_30:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v7;
}
