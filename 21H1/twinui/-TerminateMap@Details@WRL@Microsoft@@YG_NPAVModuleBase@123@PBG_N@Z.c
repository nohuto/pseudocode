/*
 * XREFs of ?TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z @ 0x1009E009
 * Callers:
 *     ??_G?$DefaultModule@$00@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x1019B570 (--_G-$DefaultModule@$00@Details@WRL@Microsoft@@UAEPAXI@Z.c)
 *     ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x1019B5B0 (--_G-$DefaultModule@$04@Details@WRL@Microsoft@@UAEPAXI@Z.c)
 * Callees:
 *     ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ @ 0x100A4640 (-GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ.c)
 *     ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ @ 0x100A4A60 (-GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ.c)
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UBGKXZ @ 0x100AAF90 (-GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UBGKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __userpurge Microsoft::WRL::Details::TerminateMap@<al>(
        Microsoft::WRL::Details::ModuleBase *a1@<ecx>,
        Microsoft::WRL::Details *this,
        struct Microsoft::WRL::Details::ModuleBase *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  int v6; // esi
  const struct Microsoft::WRL::Details::CreatorMap **(__stdcall *v7)(Microsoft::WRL::Details::ModuleBase *__hidden); // ebx
  const struct Microsoft::WRL::Details::CreatorMap **FirstEntryPointer; // eax
  const struct Microsoft::WRL::Details::CreatorMap **v9; // ebx
  const struct Microsoft::WRL::Details::CreatorMap **LastEntryPointer; // eax
  unsigned int (__stdcall *v11)(Microsoft::WRL::Details::ModuleBase *__hidden); // esi
  unsigned int (__stdcall *v12)(Microsoft::WRL::Details::ModuleBase *__hidden); // esi
  int ObjectCount; // eax
  RTL_SRWLOCK *v15; // esi
  void **v16; // eax
  void *v17; // ecx
  PVOID v18; // eax
  void *v19; // [esp+Ch] [ebp-8h]
  const struct Microsoft::WRL::Details::CreatorMap **v20; // [esp+10h] [ebp-4h]

  v6 = *(_DWORD *)a1;
  v7 = *(const struct Microsoft::WRL::Details::CreatorMap **(__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_DWORD *)a1 + 16);
  if ( v7 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
  {
    FirstEntryPointer = Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(a1);
  }
  else
  {
    FirstEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)((int (__thiscall *)(_DWORD, Microsoft::WRL::Details::ModuleBase *))v7)(
                                                                               *(_DWORD *)(*(_DWORD *)a1 + 16),
                                                                               a1);
    v6 = *(_DWORD *)a1;
  }
  v9 = FirstEntryPointer + 1;
  if ( *(const struct Microsoft::WRL::Details::CreatorMap **(__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(v6 + 24) == Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer )
    LastEntryPointer = Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(a1);
  else
    LastEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)(*(int (__thiscall **)(_DWORD, Microsoft::WRL::Details::ModuleBase *))(v6 + 24))(
                                                                              *(_DWORD *)(v6 + 24),
                                                                              a1);
  v20 = LastEntryPointer;
  while ( v9 < LastEntryPointer )
  {
    if ( *v9 )
    {
      v11 = *(unsigned int (__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_DWORD *)a1 + 12);
      if ( v11 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
        Microsoft::WRL::Details::ModuleBase::GetObjectCount(a1);
      else
        ((void (__thiscall *)(_DWORD, Microsoft::WRL::Details::ModuleBase *))v11)(*(_DWORD *)(*(_DWORD *)a1 + 12), a1);
      if ( **((_DWORD **)*v9 + 3) )
      {
        v15 = (RTL_SRWLOCK *)(*(int (__thiscall **)(_DWORD, Microsoft::WRL::Details::ModuleBase *))(*(_DWORD *)a1 + 28))(
                               *(_DWORD *)(*(_DWORD *)a1 + 28),
                               a1);
        AcquireSRWLockExclusive(v15);
        v16 = (void **)*((_DWORD *)*v9 + 3);
        v17 = *v16;
        v19 = *v16;
        if ( *v16 )
        {
          *v16 = 0;
          if ( v15 )
          {
            ReleaseSRWLockExclusive(v15);
            v17 = v19;
          }
          v18 = DecodePointer(v17);
          (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
        }
        else if ( v15 )
        {
          ReleaseSRWLockExclusive(v15);
        }
      }
      LastEntryPointer = v20;
    }
    ++v9;
  }
  v12 = *(unsigned int (__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_DWORD *)a1 + 12);
  if ( v12 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
    ObjectCount = Microsoft::WRL::Details::ModuleBase::GetObjectCount(a1);
  else
    ObjectCount = ((int (__thiscall *)(_DWORD, Microsoft::WRL::Details::ModuleBase *))v12)(
                    *(_DWORD *)(*(_DWORD *)a1 + 12),
                    a1);
  return ObjectCount == 0;
}
