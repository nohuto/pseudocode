/*
 * XREFs of ?CreateInstance@RemoteAppBrokerFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10348FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVRemoteAppImmersiveIconBroker@@@Z @ 0x10348D71 (--$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVRemote.c)
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PAUIPrivilegedPresentationOperations@@PAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YGJPAPAVRemoteAppPrivilegedOperationBroker@@$$QAPAUIPrivilegedPresentationOperations@@$$QAPAUIPrivilegedArrangementOperations@@@Z @ 0x10348DFA (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PAUIPrivilegedPresentationOperation.c)
 *     ?VerifyCallerIsImmersiveBroker@RemoteAppBrokerFactory@@AAEJXZ @ 0x10349157 (-VerifyCallerIsImmersiveBroker@RemoteAppBrokerFactory@@AAEJXZ.c)
 */

int __userpurge RemoteAppBrokerFactory::CreateInstance@<eax>(
        const struct _GUID *a1@<edi>,
        RemoteAppBrokerFactory *this,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // esi
  RemoteAppBrokerFactory *v7; // ecx
  void *IsImmersiveBroker; // eax
  void *v9; // edi
  IRudeWindowManagerEvents **v10; // edi
  IRudeWindowManagerEvents *v11; // ecx
  char *v12; // eax
  void *v13; // eax
  void *v14; // esi
  _DWORD **v15; // ecx
  char *v16; // eax
  void *v17; // eax
  const struct _GUID *v18; // [esp-4h] [ebp-14h]
  unsigned int v19; // [esp-4h] [ebp-14h]
  const struct _GUID *v20; // [esp+0h] [ebp-10h]
  const char *v21; // [esp+0h] [ebp-10h]
  const char *v22; // [esp+0h] [ebp-10h]
  const char *v23; // [esp+4h] [ebp-Ch]
  int v24; // [esp+4h] [ebp-Ch]
  struct IPrivilegedPresentationOperations *v25; // [esp+8h] [ebp-8h] BYREF
  struct IPrivilegedArrangementOperations *v26; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  if ( !a5 )
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      37,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (void *)0x80070057,
      (unsigned int)v20,
      v23,
      (int)v25);
    return v5;
  }
  *a5 = 0;
  if ( a3 )
  {
    v5 = -2147221232;
    wil::details::in1diag3::Return_Hr(
      41,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (void *)0x80040110,
      (unsigned int)v20,
      v23,
      (int)v25);
    return v5;
  }
  if ( IsEqualGUID(a1, v20) )
  {
    IsImmersiveBroker = (void *)RemoteAppBrokerFactory::VerifyCallerIsImmersiveBroker(v7);
    v9 = IsImmersiveBroker;
    if ( (int)IsImmersiveBroker < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        48,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
        IsImmersiveBroker,
        (unsigned int)v18,
        v21,
        (int)v23);
      return (int)v9;
    }
    v10 = (IRudeWindowManagerEvents **)((char *)this + 12);
    v11 = (IRudeWindowManagerEvents *)*((_DWORD *)this + 3);
    if ( !v11 )
    {
      v26 = (struct IPrivilegedArrangementOperations *)*((_DWORD *)this + 6);
      v25 = (struct IPrivilegedPresentationOperations *)*((_DWORD *)this + 5);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
      v12 = (char *)Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedArrangementOperations *>(
                      v10,
                      &v25,
                      &v26);
      v23 = v12;
      if ( (int)v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          54,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          v12,
          (unsigned int)v18,
          v21,
          (int)v12);
        return v24;
      }
      v11 = *v10;
    }
    v13 = (void *)(**(int (__thiscall ***)(_DWORD, IRudeWindowManagerEvents *, const struct _GUID *, void **))v11)(
                    **(_DWORD **)v11,
                    v11,
                    a4,
                    a5);
    v14 = v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        56,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
        v13,
        (unsigned int)v18,
        v21,
        (int)v23);
      return (int)v14;
    }
    return 0;
  }
  if ( IsEqualGUID(v18, (const struct _GUID *)v21) )
  {
    v15 = (_DWORD **)*((_DWORD *)this + 4);
    if ( !v15 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
      v16 = (char *)Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>((RemoteAppImmersiveIconBroker **)this + 4);
      v23 = v16;
      if ( (int)v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          62,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          v16,
          v19,
          v22,
          (int)v16);
        return v24;
      }
      v15 = (_DWORD **)*((_DWORD *)this + 4);
    }
    v17 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v15)(**v15, v15, a4, a5);
    v14 = v17;
    if ( (int)v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        64,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
        v17,
        v19,
        v22,
        (int)v23);
      return (int)v14;
    }
    return 0;
  }
  return -2147467262;
}
