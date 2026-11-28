/*
 * XREFs of ?GetCacheEntry@Details@WRL@Microsoft@@YGJPAVModuleBase@123@PAIABU_GUID@@PBUCreatorMap@123@PAPAUIUnknown@@@Z @ 0x100A4648
 * Callers:
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGPAUHSTRING__@@PAPAUIActivationFactory@@@Z @ 0x100A4432 (--$GetActivationFactory@$00@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGPAUHSTRING__@@PAPAUIA.c)
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGABU_GUID@@2PAPAX@Z @ 0x100A4596 (--$GetClassObject@$00@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGABU_GUID@@2PAPAX@Z.c)
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UAGJABU_GUID@@0PAPAX@Z @ 0x100FD470 (-CreateComponent@ImmersiveShellComponentCreator@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?GetLock@ModuleBase@Details@WRL@Microsoft@@UBGPAU_RTL_SRWLOCK@@XZ @ 0x100A47D0 (-GetLock@ModuleBase@Details@WRL@Microsoft@@UBGPAU_RTL_SRWLOCK@@XZ.c)
 *     ?QueryInterface@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100A47E0 (-QueryInterface@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGJA.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10120310 (--$CreateClassFactory@V-$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10120530 (--$CreateClassFactory@V-$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VNotesManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10121300 (--$CreateClassFactory@V-$SimpleClassFactory@VNotesManager@@$0A@@WRL@Microsoft@@@Details@WRL@Micr.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VMsaWindowManagerImpl@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10121410 (--$CreateClassFactory@V-$SimpleClassFactory@VMsaWindowManagerImpl@@$0A@@WRL@Microsoft@@@Details@.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10121520 (--$CreateClassFactory@V-$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL.c)
 */

int __userpurge Microsoft::WRL::Details::GetCacheEntry@<eax>(
        _BYTE *a1@<edx>,
        Microsoft::WRL::Details::ModuleBase *a2@<ecx>,
        Microsoft::WRL::Details *this,
        struct Microsoft::WRL::Details::ModuleBase *a4,
        unsigned int *a5,
        const struct _GUID *a6,
        const struct Microsoft::WRL::Details::CreatorMap *a7,
        struct IUnknown **a8)
{
  PVOID v8; // edi
  _DWORD *v9; // eax
  int (__thiscall *v10)(_DWORD, _BYTE *, struct Microsoft::WRL::Details::ModuleBase *, Microsoft::WRL::Details *, PVOID *); // ebx
  int result; // eax
  struct _RTL_SRWLOCK *(__stdcall *v12)(Microsoft::WRL::Details::ModuleBase *__hidden); // ebx
  RTL_SRWLOCK *v13; // eax
  RTL_SRWLOCK *v14; // ebx
  struct _RTL_SRWLOCK *(__stdcall *v15)(Microsoft::WRL::Details::ModuleBase *__hidden); // ebx
  RTL_SRWLOCK *Lock; // eax
  RTL_SRWLOCK *v17; // ebx
  PVOID *v18; // eax
  _DWORD **v19; // eax
  int Interface; // eax
  int v21; // esi
  _BYTE *v23; // [esp+10h] [ebp-8h]
  PVOID Ptr; // [esp+14h] [ebp-4h] BYREF

  v8 = 0;
  v23 = a1;
  *a5 = 0;
  v9 = (_DWORD *)*((_DWORD *)a4 + 3);
  Ptr = 0;
  if ( !*v9 )
  {
LABEL_2:
    v10 = *(int (__thiscall **)(_DWORD, _BYTE *, struct Microsoft::WRL::Details::ModuleBase *, Microsoft::WRL::Details *, PVOID *))a4;
    if ( *(_DWORD (__stdcall **)(_DWORD, _DWORD, _DWORD, _DWORD))a4 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<NotesManager,0>> )
    {
      result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<NotesManager,0>>(
                 a1,
                 a4,
                 this,
                 &Ptr);
    }
    else if ( (char *)v10 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<ShellImmersiveComponentCreator,0>> )
    {
      result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<ShellImmersiveComponentCreator,0>>(
                 a1,
                 a4,
                 this,
                 &Ptr);
    }
    else if ( (char *)v10 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<MsaWindowManagerImpl,0>> )
    {
      result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<MsaWindowManagerImpl,0>>(
                 a1,
                 a4,
                 this,
                 &Ptr);
    }
    else if ( (char *)v10 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveWindowMessageService,0>> )
    {
      result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveWindowMessageService,0>>(
                 a1,
                 a4,
                 this,
                 &Ptr);
    }
    else if ( (char *)v10 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0>> )
    {
      result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0>>(
                 a1,
                 a4,
                 this,
                 &Ptr);
    }
    else
    {
      result = v10(v10, a1, a4, this, &Ptr);
    }
    if ( result >= 0 )
    {
      if ( (*v23 & 4) != 0 )
        goto LABEL_17;
      v12 = *(struct _RTL_SRWLOCK *(__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_DWORD *)a2 + 28);
      v13 = v12 == Microsoft::WRL::Details::ModuleBase::GetLock
          ? Microsoft::WRL::Details::ModuleBase::GetLock(a2)
          : (RTL_SRWLOCK *)((int (__thiscall *)(_DWORD, Microsoft::WRL::Details::ModuleBase *))v12)(
                             *(_DWORD *)(*(_DWORD *)a2 + 28),
                             a2);
      v14 = v13;
      AcquireSRWLockExclusive(v13);
      if ( **((_DWORD **)a4 + 3) )
      {
        v8 = DecodePointer(**((PVOID **)a4 + 3));
        (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
      }
      else
      {
        **((_DWORD **)a4 + 3) = EncodePointer(Ptr);
      }
      if ( v14 )
        ReleaseSRWLockExclusive(v14);
      if ( v8 )
      {
        (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 8))(*(_DWORD *)(*(_DWORD *)Ptr + 8), Ptr);
        (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 8))(*(_DWORD *)(*(_DWORD *)Ptr + 8), Ptr);
      }
      else
      {
LABEL_17:
        v8 = Ptr;
      }
      *a5 = (unsigned int)v8;
      return 0;
    }
    return result;
  }
  v15 = *(struct _RTL_SRWLOCK *(__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_DWORD *)a2 + 28);
  if ( v15 == Microsoft::WRL::Details::ModuleBase::GetLock )
    Lock = Microsoft::WRL::Details::ModuleBase::GetLock(a2);
  else
    Lock = (RTL_SRWLOCK *)((int (__thiscall *)(_DWORD, Microsoft::WRL::Details::ModuleBase *))v15)(
                            *(_DWORD *)(*(_DWORD *)a2 + 28),
                            a2);
  v17 = Lock;
  AcquireSRWLockShared(Lock);
  v18 = (PVOID *)*((_DWORD *)a4 + 3);
  if ( !*v18 )
  {
    if ( v17 )
      ReleaseSRWLockShared(v17);
    a1 = v23;
    goto LABEL_2;
  }
  v19 = (_DWORD **)DecodePointer(*v18);
  Ptr = v19;
  if ( (_DWORD (__stdcall *)(_DWORD, _DWORD, _DWORD))**v19 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface )
    Interface = Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
                  v19,
                  this,
                  a5);
  else
    Interface = ((int (__thiscall *)(_DWORD, _DWORD **, Microsoft::WRL::Details *, unsigned int *))**v19)(
                  **v19,
                  v19,
                  this,
                  a5);
  v21 = Interface;
  if ( v17 )
    ReleaseSRWLockShared(v17);
  return v21;
}
