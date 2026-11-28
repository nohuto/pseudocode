/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@$$V@Details@WRL@Microsoft@@YGJPAPAUITouchpadActionsManager@@@Z @ 0x101038C7
 * Callers:
 *     ?TouchpadActionsManager_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10103865 (-TouchpadActionsManager_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerControlle.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActionsManager@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10103970 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10103970.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsManager,ITouchpadActionsManager,>(
        _DWORD *this)
{
  _DWORD *v2; // eax
  int v3; // esi
  int v4; // ecx
  int Interface; // eax
  int v6; // edi
  unsigned int (__stdcall *v7)(int); // ebx

  *this = 0;
  v2 = operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
  v3 = (int)v2;
  if ( !v2 )
    return -2147024882;
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  v2[2] = 1;
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadActionsManager>::`vftable';
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  *(_DWORD *)v3 = &TouchpadActionsManager::`vftable';
  *(_DWORD *)(v3 + 12) = 0;
  *(_DWORD *)(v3 + 16) = 0;
  if ( **(_DWORD (__stdcall ***)(_DWORD, _DWORD, _DWORD))v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsManager>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsManager>::QueryInterface(
                  v3,
                  &_GUID_6f47a920_e6de_4062_afd5_792885356de2,
                  this);
  else
    Interface = (**(int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))v3)(
                  **(_DWORD **)v3,
                  v3,
                  &_GUID_6f47a920_e6de_4062_afd5_792885356de2,
                  this);
  v6 = Interface;
  v7 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v3 + 8);
  if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release(v3);
  else
    ((void (__thiscall *)(_DWORD, int))v7)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v6;
}
