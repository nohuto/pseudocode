/*
 * XREFs of ?_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C2C29D
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?Release@CRunnableTask@@UAGKXZ @ 0x69919220 (-Release@CRunnableTask@@UAGKXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z @ 0x699484B0 (--$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z.c)
 *     ?Release@CEventResult@@QAEKXZ @ 0x6996CCD6 (-Release@CEventResult@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CEnumThread@@QAE@K@Z @ 0x69C2765B (--0CEnumThread@@QAE@K@Z.c)
 *     ?CEnumLock_CreateInstance@@YGJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C27E5B (-CEnumLock_CreateInstance@@YGJPAPAVCEventResult@@PAPAVCEnumLock@@@Z.c)
 *     ?Release@CEnumLock@@QAEJXZ @ 0x69C29926 (-Release@CEnumLock@@QAEJXZ.c)
 *     ?Run@CEnumThread@@QAEJPAVCEnumLock@@PBU_ITEMIDLIST_ABSOLUTE@@KPAUHWND__@@PAUIShellView@@IPAUIViewStateInfo@@PAUIItemFilter@@PAUIItemSetOperationCallback@@@Z @ 0x69C29967 (-Run@CEnumThread@@QAEJPAVCEnumLock@@PBU_ITEMIDLIST_ABSOLUTE@@KPAUHWND__@@PAUIShellView@@IPAUIVie.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellView@@@@QAEJABU_GUID@@PAPAX@Z @ 0x69C2A3F5 (-Unmarshal@-$CMarshalInterfaceOnce@UIShellView@@@@QAEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CEnumTask::_StartEnumThread(CEnumTask *this, struct CEventResult **a2, struct CEnumLock **a3)
{
  IUnknown *v4; // edi
  int v5; // ebx
  CRunnableTask *v6; // eax
  CEnumThread *v7; // eax
  struct CEnumLock *v8; // esi
  CEventResult *v9; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v11; // [esp-20h] [ebp-48h]
  unsigned int v12; // [esp-1Ch] [ebp-44h]
  HWND v13; // [esp-18h] [ebp-40h]
  unsigned int v14; // [esp-10h] [ebp-38h]
  struct IViewStateInfo *v15; // [esp-Ch] [ebp-34h]
  struct IItemFilter *v16; // [esp-8h] [ebp-30h]
  struct IItemSetOperationCallback *v17; // [esp-4h] [ebp-2Ch]
  CEnumLock *v18; // [esp+14h] [ebp-14h] BYREF
  CEventResult *v19; // [esp+18h] [ebp-10h] BYREF
  CRunnableTask *v20; // [esp+1Ch] [ebp-Ch]
  void *v21; // [esp+20h] [ebp-8h] BYREF

  v4 = 0;
  *a2 = 0;
  *a3 = 0;
  v5 = CEnumLock_CreateInstance(&v19, &v18);
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    v6 = (CRunnableTask *)operator new(0x5Cu);
    v20 = v6;
    if ( v6 )
    {
      v7 = CEnumThread::CEnumThread(v6, *((_DWORD *)this + 36));
      v20 = v7;
    }
    else
    {
      v7 = 0;
      v20 = 0;
    }
    if ( !v7 )
      goto LABEL_13;
    v21 = 0;
    if ( *((_DWORD *)this + 11) )
    {
      v5 = CMarshalInterfaceOnce<IShellView>::Unmarshal(
             (CEnumTask *)((char *)this + 44),
             &_GUID_000214e3_0000_0000_c000_000000000046,
             &v21);
      if ( v5 < 0 )
      {
LABEL_12:
        CRunnableTask::Release(v20);
LABEL_13:
        CEventResult::Release(v19);
        CEnumLock::Release(v18);
        return v5;
      }
      v4 = (IUnknown *)v21;
      v7 = v20;
    }
    v17 = (struct IItemSetOperationCallback *)*((_DWORD *)this + 35);
    v16 = (struct IItemFilter *)*((_DWORD *)this + 13);
    v15 = (struct IViewStateInfo *)*((_DWORD *)this + 22);
    v14 = *((_DWORD *)this + 20);
    v13 = (HWND)*((_DWORD *)this + 18);
    v12 = *((_DWORD *)this + 23);
    v11 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_DWORD *)this + 12);
    v8 = v18;
    v5 = CEnumThread::Run(v7, v18, v11, v12, v13, v4, v14, v15, v16, v17);
    if ( v5 >= 0 )
    {
      v9 = v19;
      *a2 = v19;
      _InterlockedIncrement((volatile signed __int32 *)v9);
      *a3 = v8;
      _InterlockedIncrement((volatile signed __int32 *)v8);
    }
    SafeRelease<IShellView>((CDefView **)&v21);
    goto LABEL_12;
  }
  return v5;
}
