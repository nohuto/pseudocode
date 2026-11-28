/*
 * XREFs of ?TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z @ 0x699566F0
 * Callers:
 *     _DllCanUnloadNow@0 @ 0x699567B0 (_DllCanUnloadNow@0.c)
 *     ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x69A1D6A0 (--_G-$DefaultModule@$04@Details@WRL@Microsoft@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ @ 0x699385C0 (-GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ.c)
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UBGKXZ @ 0x699567E0 (-GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UBGKXZ.c)
 *     ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ @ 0x699567F0 (-GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ.c)
 */

bool __userpurge Microsoft::WRL::Details::TerminateMap@<al>(
        Microsoft::WRL::Details::ModuleBase *a1@<ecx>,
        Microsoft::WRL::Details *this,
        struct Microsoft::WRL::Details::ModuleBase *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  Microsoft::WRL::Details::ModuleBase *v5; // edi
  int v6; // ebx
  const struct Microsoft::WRL::Details::CreatorMap **(__stdcall *v7)(Microsoft::WRL::Details::ModuleBase *); // esi
  const struct Microsoft::WRL::Details::CreatorMap **FirstEntryPointer; // eax
  const struct Microsoft::WRL::Details::CreatorMap **(__stdcall *v9)(Microsoft::WRL::Details::ModuleBase *__hidden); // ebx
  const struct Microsoft::WRL::Details::CreatorMap **v10; // esi
  const struct Microsoft::WRL::Details::CreatorMap **LastEntryPointer; // eax
  const struct Microsoft::WRL::Details::CreatorMap **i; // ebx
  unsigned int (__stdcall *v13)(Microsoft::WRL::Details::ModuleBase *__hidden); // edi
  int v14; // eax
  unsigned int (__stdcall *v15)(Microsoft::WRL::Details::ModuleBase *__hidden); // esi
  int ObjectCount; // eax
  RTL_SRWLOCK *v18; // edi
  void **v19; // eax
  void *v20; // ecx
  PVOID v21; // eax
  void *v22; // [esp+Ch] [ebp-8h]

  v5 = a1;
  v6 = *(_DWORD *)a1;
  v7 = *(const struct Microsoft::WRL::Details::CreatorMap **(__stdcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_DWORD *)a1 + 16);
  if ( v7 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
  {
    FirstEntryPointer = Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(a1);
  }
  else
  {
    FirstEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)((int (__thiscall *)(_DWORD, Microsoft::WRL::Details::ModuleBase *))v7)(
                                                                               *(_DWORD *)(*(_DWORD *)a1 + 16),
                                                                               a1);
    v6 = *(_DWORD *)v5;
  }
  v9 = *(const struct Microsoft::WRL::Details::CreatorMap **(__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(v6 + 24);
  v10 = FirstEntryPointer + 1;
  if ( v9 == Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer )
    LastEntryPointer = Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(v5);
  else
    LastEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)((int (__thiscall *)(const struct Microsoft::WRL::Details::CreatorMap **(__stdcall *)(Microsoft::WRL::Details::ModuleBase *__hidden), Microsoft::WRL::Details::ModuleBase *))v9)(
                                                                              v9,
                                                                              v5);
  for ( i = LastEntryPointer; v10 < i; ++v10 )
  {
    if ( *v10 )
    {
      v13 = *(unsigned int (__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_DWORD *)v5 + 12);
      if ( v13 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
        v14 = Microsoft::WRL::Details::ModuleBase::objectCount_;
      else
        v14 = ((int (__thiscall *)(unsigned int (__stdcall *)(Microsoft::WRL::Details::ModuleBase *__hidden), Microsoft::WRL::Details::ModuleBase *))v13)(
                v13,
                a1);
      if ( v14 && !(_BYTE)this )
        return 0;
      if ( **((_DWORD **)*v10 + 3) )
      {
        v18 = (RTL_SRWLOCK *)(*(int (__thiscall **)(_DWORD, Microsoft::WRL::Details::ModuleBase *))(*(_DWORD *)a1 + 28))(
                               *(_DWORD *)(*(_DWORD *)a1 + 28),
                               a1);
        AcquireSRWLockExclusive(v18);
        v19 = (void **)*((_DWORD *)*v10 + 3);
        v20 = *v19;
        v22 = *v19;
        if ( *v19 )
        {
          *v19 = 0;
          if ( v18 )
          {
            ReleaseSRWLockExclusive(v18);
            v20 = v22;
          }
          v21 = DecodePointer(v20);
          (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
        }
        else if ( v18 )
        {
          ReleaseSRWLockExclusive(v18);
        }
      }
      v5 = a1;
    }
  }
  v15 = *(unsigned int (__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_DWORD *)v5 + 12);
  if ( v15 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
    ObjectCount = Microsoft::WRL::Details::ModuleBase::GetObjectCount(v5);
  else
    ObjectCount = ((int (__thiscall *)(_DWORD, Microsoft::WRL::Details::ModuleBase *))v15)(
                    *(_DWORD *)(*(_DWORD *)v5 + 12),
                    v5);
  return !ObjectCount;
}
