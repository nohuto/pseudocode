/*
 * XREFs of ??$GetClassObject@$00@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGABU_GUID@@2PAPAX@Z @ 0x100A4596
 * Callers:
 *     _DllGetClassObject@12 @ 0x100CAD70 (_DllGetClassObject@12.c)
 * Callees:
 *     ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ @ 0x100A4630 (-GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ.c)
 *     ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ @ 0x100A4640 (-GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ.c)
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YGJPAVModuleBase@123@PAIABU_GUID@@PBUCreatorMap@123@PAPAUIUnknown@@@Z @ 0x100A4648 (-GetCacheEntry@Details@WRL@Microsoft@@YGJPAVModuleBase@123@PAIABU_GUID@@PBUCreatorMap@123@PAPAUI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

int __thiscall Microsoft::WRL::Details::GetClassObject<1>(
        Microsoft::WRL::Details::ModuleBase *this,
        void *Buf2,
        Microsoft::WRL::Details *a3,
        unsigned int *a4)
{
  int v5; // ebx
  const struct Microsoft::WRL::Details::CreatorMap **(__stdcall *v6)(Microsoft::WRL::Details::ModuleBase *__hidden); // edi
  const struct Microsoft::WRL::Details::CreatorMap **FirstEntryPointer; // eax
  const struct Microsoft::WRL::Details::CreatorMap **(__stdcall *v8)(Microsoft::WRL::Details::ModuleBase *__hidden); // ebx
  struct Microsoft::WRL::Details::ModuleBase **v9; // edi
  const struct Microsoft::WRL::Details::CreatorMap **MidEntryPointer; // eax
  const struct Microsoft::WRL::Details::CreatorMap **v11; // ebx
  size_t v13; // [esp-4h] [ebp-18h]
  const struct Microsoft::WRL::Details::CreatorMap *v14; // [esp+4h] [ebp-10h]
  struct IUnknown **v15; // [esp+8h] [ebp-Ch]
  struct Microsoft::WRL::Details::ModuleBase *v16; // [esp+10h] [ebp-4h]

  *a4 = 0;
  v5 = *(_DWORD *)this;
  v6 = *(const struct Microsoft::WRL::Details::CreatorMap **(__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_DWORD *)this + 16);
  if ( v6 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
  {
    FirstEntryPointer = Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(this);
  }
  else
  {
    FirstEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)((int (__thiscall *)(_DWORD, Microsoft::WRL::Details::ModuleBase *))v6)(
                                                                               *(_DWORD *)(*(_DWORD *)this + 16),
                                                                               this);
    v5 = *(_DWORD *)this;
  }
  v8 = *(const struct Microsoft::WRL::Details::CreatorMap **(__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(v5 + 20);
  v9 = FirstEntryPointer + 1;
  if ( v8 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
    MidEntryPointer = Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(this);
  else
    MidEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)((int (__thiscall *)(const struct Microsoft::WRL::Details::CreatorMap **(__stdcall *)(Microsoft::WRL::Details::ModuleBase *__hidden), Microsoft::WRL::Details::ModuleBase *))v8)(
                                                                             v8,
                                                                             this);
  v11 = MidEntryPointer;
  while ( 1 )
  {
    if ( v9 >= v11 )
      return -2147221231;
    v16 = *v9;
    if ( *v9 )
    {
      LODWORD(v13) = 16;
      if ( !memcmp(*((const void **)*v9 + 1), Buf2, v13) )
        break;
    }
    ++v9;
  }
  return Microsoft::WRL::Details::GetCacheEntry(a3, v16, a4, (const struct _GUID *)HIDWORD(v13), v14, v15);
}
